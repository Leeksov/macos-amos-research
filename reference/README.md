# Reference pseudocode

Hex-Rays decompilation of the key functions (ARM64). Addresses are at image base `0x100000000`.

| File | Address | Role |
|---|---|---|
| `start.c` | `0x100002194` | main payload (anti-VM, register, task loop, uninstall) |
| `antianalysis_prng.c` | `0x100001280` | MT19937-64 noise + random `sleep_for` (anti-analysis) |
| `hex_decode.c` | `0x10000096C` | ASCII-hex → raw bytes |
| `custom_b64_decode.c` | `0x100000850` | custom-alphabet Base64 (ciphertext + alphabet → plaintext) |
| `popen_wrap.c` | `0x100001130` | `popen(cmd,"r")` + read-all + strip CR/LF |
| `self_delete.c` | `0x100004974` | `unlink()` self; registered via `atexit` |

> Generated from the IDB for documentation only. Regenerate live with `tools/ida_decode.py`.
