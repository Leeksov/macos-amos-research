#!/usr/bin/env python3
"""
Standalone string decoder for the AMOS helper_binary (macOS arm64).

Decode chain (reproduced from the binary):
    obfuscated  --(stage 1)-->  ASCII-hex string
                --(stage 2)-->  raw bytes (custom-Base64 ciphertext)   [bytes.fromhex]
                --(stage 3)-->  plaintext                              [custom-alphabet Base64]

Stage 1 in the binary is one of:
  * Carrier A: per-index  hexchar = ((A[i] - B[i]) ^ C[i]) & 0xFF   over 3 int32 tables, or
  * Carrier B: an inline ASCII-hex literal baked into `start`.
Either way the value handed to stage 2 is an ASCII-hex string, which is what we hardcode below.

No IDA / no execution required.   Run:   python3 amos_string_decoder.py
"""
import base64

STD_B64 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"

# Carrier-A string #0: the custom Base64 alphabet, as its stage-1 hex.
ALPHABET_HEX = (
    "295f43466a6c7a75585a565035212b4e702d32366477244b476554516e3d4133"
    "3145304453392a6b594238266d3f4f76283e632523787249674c68794d626657"
)

# Every other obfuscated string, given as its stage-1 ASCII-hex output
# (table-derived strings dumped from __const; inline ones are the qmemcpy blobs in `start`).
BLOBS = {
    "anti_vm_osascript": "514921456e722163544b5f235843783958436e566e727723587a783951642d453d7a6a313d7a4d31657a4d316e724539517a28316e722163544b5f2358435a25414b2123652478336e755a76652a396d654b583164785f21652478766e6b396a474b2d4577753928653258566e727723587a45456e2a2d49474b5a392d7a6c2347325f2351635f5351635f25547a776d51435f2547495a426e757031586b214c6e492d39517762286e2a622a54243e396e305f36646a45456e2a2d49474b5a392d7a6c2347772d4c6e7a64304331424265305f3f6524786a474b2d45587a2176516b2d4554244c2558435a2d2d64787758305f766e305f3f6524786a474b2d45587a2176516b2d4554244c2558435a24364b3d456e2a6430587a6263587a783951642d453d7a6a314772624f3d7a6c42516b353158533f243632583151495831547a6c6365753d456e2a776a474b2d45587a2176516b2d4554244c2558435a5435256c7a326c456564365f5658305f766e305f59474b5a533d726c6365642d453d7a6a314772624f3d7a6c42516b35315853352821787078354645642d256c563530583151495831547a6c6365753d456e2a776a474b2d45587a2176516b2d4554244c2558435a4635465a6436365a54705345472b466e30587a6263587a45456e2a2d49474b5a392d7a6c2347325f4451724c234724394f6e632930707245426e46593177244c26512a62495130583151495831547a6c6365753d456e2a776a474b2d45587a2176516b2d4554244c2558435a5a516b2d3951435f4651495a395846583058752d596524675658432931587521393d435f39417a39237072625365325f235163293e3546295665243e2565705931584329316e727723587a7767544b2d4651722d3958752d765846295665244c53587a392a4331425351635f25547a776d51435f2547495a426e757031582a7767544b70315830292a587a7767544b2d4651722d3943306e",
    "cmd_register": "474977635143293f6e63293f24435f7036782164587a45233d75296850634d232132674c214367232163673e21465376474b5f4250724276542467765843785358436e",
    "cmd_poll": "474977635143293f6e63296b54752d236e46597650257078504453235044704950446a232b3262456e7a53763d7a6c2554493576",
    "path_botlock": "50492d3f6e434d4f472a6223517a62445428",
    "suffix_username": "50634c786e727763512a6c3f6570",
    "suffix_id": "50634c426529",
    "suffix_helper": "50634c5965243e28654b58",
    "verb_repeat": "6e2a772865246c232b28",
    "verb_execute": "654b45394749772365366d",
    "verb_delete": "657a776d654b2d392b28",
    "verb_pong": "6e7a624f6528",
    "cmd_rm_prefix": "6e2a233150244731",
}


def custom_b64_decode(ciphertext: bytes, alphabet: str) -> bytes:
    """Stage 3: Base64 decode using `alphabet` instead of the standard table."""
    table = bytes.maketrans(alphabet.encode(), STD_B64.encode())
    t = ciphertext.translate(table)
    t += b"=" * ((-len(t)) % 4)
    return base64.b64decode(t)


def decode_blob(stage1_hex: str, alphabet: str) -> bytes:
    ciphertext = bytes.fromhex(stage1_hex)          # stage 2
    return custom_b64_decode(ciphertext, alphabet)  # stage 3


def main():
    alphabet = bytes.fromhex(ALPHABET_HEX).decode()
    print(f"[+] custom Base64 alphabet ({len(alphabet)} chars): {alphabet}\n")
    width = max(len(k) for k in BLOBS)
    for name, h in BLOBS.items():
        try:
            pt = decode_blob(h, alphabet).decode("utf-8", "replace")
        except Exception as e:  # noqa: BLE001
            pt = f"<decode error: {e}>"
        print(f"{name:<{width}} : {pt!r}")


if __name__ == "__main__":
    main()
