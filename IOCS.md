# Indicators of Compromise

## File

| Type | Value |
|---|---|
| Filename | `helper_binary` |
| SHA-256 | `f319481ebbd544f92d198e0918d4e3de7157dcfa2174643db0707f30fbc5c344` |
| MD5 | `950e0265ac7971d613164f731faf4b57` |
| Type | Mach-O ARM64 executable |

## Network

| Type | Value |
|---|---|
| C2 host | `45.94.47.149` (plain HTTP) |
| URL | `http://45.94.47.149/api/join/` (POST, victim registration) |
| URL | `http://45.94.47.149/api/tasks/<id>` (GET, task polling) |
| User-Agent | default `curl` |

## Host artifacts

| Path | Purpose |
|---|---|
| `/tmp/.botlock` | single-instance lock (deleted on exit) |
| `~/.username` | C2-assigned identifier |
| `~/.id` | bot id |
| `~/.helper` | helper binary location |

## Behavioral

- Spawns `osascript` running `system_profiler SPMemoryDataType` / `SPHardwareDataType` for
  VM/sandbox detection (`QEMU`, `VMware`, `KVM`, and serials `Z31FHXYQ0J`, `C07T508TG1J2`,
  `C02TM2ZBHX87`).
- Repeated `curl` to `45.94.47.149` on a ~60 s cadence.
- Executes attacker-supplied shell via `system()` / `popen()`.
- Self-deletes via `unlink()` registered with `atexit` and an `rm -f` uninstall path.

## Detection constants (static)

- MT19937-64 twist constant `0xB5026F5AA96619E9`.
- Inline obfuscated-string blobs present as ASCII-hex in code, e.g.
  `50492d3f6e434d4f472a6223517a62445428` (`/tmp/.botlock`),
  `6e2a772865246c23` (`repeat`), `654b453947497723` (`execut`).
- Custom Base64 alphabet (post-decode): `)_CFjlzuXZVP5!+Np-26dw$KGeTQn=A31E0DS9*kYB8&m?Ov(>c%#xrIgLhyMbfW`.
