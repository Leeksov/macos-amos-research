# AMOS helper_binary — Reverse Engineering

Full static reverse engineering of a macOS (arm64 Mach-O) **command-and-control / task-runner**
shipped as a "helper" alongside a trojanized *AyuGram Desktop* build. The family matches
**Atomic macOS Stealer (AMOS)** tooling.

> Research / educational material. The sample is analyzed statically in IDA Pro; nothing here
> executes the binary or contacts the C2.

## Sample

| | |
|---|---|
| File | `helper_binary` |
| Format | Mach-O, ARM64, `MH_EXECUTE` |
| SHA-256 | `f319481ebbd544f92d198e0918d4e3de7157dcfa2174643db0707f30fbc5c344` |
| MD5 | `950e0265ac7971d613164f731faf4b57` |
| Image size | `0x14c98` |
| Functions | 135 |

## TL;DR — what it does

1. Runs an **anti-VM / anti-sandbox** AppleScript (`osascript`) via `system()`; aborts if a VM
   or a blacklisted machine serial is detected.
2. Derives per-host file paths under `$HOME` and a global lock at `/tmp/.botlock`.
3. **Registers** the victim: `POST http://45.94.47.149/api/join/`, persists the returned id to
   `~/.username` / `~/.id`.
4. Enters a **task loop**: `GET http://45.94.47.149/api/tasks/<id>`, parses a tiny command
   protocol (`pong;`, `execute;`, `repeat;`, `delete;`) and runs received shell commands via
   `system()` / captures output via `popen()`.
5. On `delete;` it **self-uninstalls** (`rm -f` the lock + helper + id files) and the `atexit`
   handler `unlink()`s itself.

All sensitive strings are obfuscated (custom permutation tables → hex → **custom-alphabet
Base64**), and an **MT19937-64 PRNG** drives junk-string generation + randomized `sleep()`s
sprinkled between every real operation as anti-analysis noise.

## Layout

```
.
├── ANALYSIS.md                 # full technical write-up (logic, crypto, control flow)
├── PROTOCOL.md                 # C2 protocol & exactly what data leaves the host
├── IOCS.md                     # indicators of compromise
├── strings/decoded_strings.txt # every recovered obfuscated string
├── tools/
│   ├── amos_string_decoder.py  # standalone decoder (no IDA needed)
│   └── ida_decode.py           # IDA Python: decode strings live from the IDB
├── yara/amos_helper.yar        # detection rule
├── reference/                  # Hex-Rays pseudocode of key functions
└── incident/                   # host-level artifacts from the affected machine
    ├── INCIDENT_REPORT.txt     #   timeline, persistence, captured identifiers
    ├── dot_agent.sh            #   the ~/.agent loop (LaunchDaemon payload)
    └── bot_id / bot_username   #   C2-assigned identifiers (see privacy note)
```

## Kill chain

```
LaunchDaemon com.finder.helper.plist (root)
  -> /bin/bash ~/.agent           # loops, finds GUI user via /dev/console
  -> sudo -u <user> ~/.helper     # THIS binary, run as the desktop user
  -> C2 register/poll @ 45.94.47.149, execute received shell commands
```

Real ~10-month compromise (installed 2025-08-12). The helper binary is the C2 bot; persistence
is the root LaunchDaemon + `~/.agent` loop. See [incident/INCIDENT_REPORT.txt](incident/INCIDENT_REPORT.txt).

## Quick start

```bash
python3 tools/amos_string_decoder.py        # prints all decoded strings
```

See [ANALYSIS.md](ANALYSIS.md) for the complete breakdown.
