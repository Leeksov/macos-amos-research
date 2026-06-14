"""
IDA Python helper — decode the AMOS helper_binary strings live from the open IDB.

Usage (inside IDA, with Hex-Rays available):
    File > Script file...  ->  ida_decode.py
or in the IDA Python console:
    exec(open("ida_decode.py").read())

It reconstructs the custom Base64 alphabet from the __const tables and decodes the four
table-carried strings. Inline (Carrier-B) strings are decoded by the standalone tool.
"""
import base64
import ida_bytes

STD_B64 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
HEXSET = set(b"0123456789abcdefABCDEF")

# (A, B, C) int32-table triplets recovered from `start`.  Stage-1: ((A-B)^C)&0xFF.
TABLES = {
    "alphabet":          (0x100005AE8, 0x100005EE8, 0x100005CE8),
    "anti_vm_osascript": (0x1000071C8, 0x100009E78, 0x100008820),
    "cmd_register":      (0x1000062E8, 0x100006718, 0x100006500),
    "cmd_poll":          (0x100006B48, 0x100006E88, 0x100006CE8),
}


def stage1_hex(a, b, c):
    """Walk the tables until the produced byte stops being an ASCII hex digit."""
    out = []
    i = 0
    while i < 6000:
        v = ((ida_bytes.get_wide_dword(a + 4 * i)
              - ida_bytes.get_wide_dword(b + 4 * i))
             ^ ida_bytes.get_wide_dword(c + 4 * i)) & 0xFF
        if v not in HEXSET:
            break
        out.append(chr(v))
        i += 1
    s = "".join(out)
    return s[: len(s) - (len(s) % 2)]


def main():
    a, b, c = TABLES["alphabet"]
    alphabet = bytes.fromhex(stage1_hex(a, b, c)).decode()
    trans = bytes.maketrans(alphabet.encode(), STD_B64.encode())
    print("[+] alphabet:", alphabet)
    for name, (a, b, c) in TABLES.items():
        if name == "alphabet":
            continue
        ct = bytes.fromhex(stage1_hex(a, b, c)).translate(trans)
        ct += b"=" * ((-len(ct)) % 4)
        print(f"\n=== {name} ===")
        print(base64.b64decode(ct).decode("utf-8", "replace"))


if __name__ == "__main__":
    main()
