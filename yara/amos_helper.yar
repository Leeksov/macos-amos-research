rule AMOS_helper_binary
{
    meta:
        description = "AMOS-style macOS helper / C2 task-runner (helper_binary)"
        reference   = "https://github.com/<you>/amos-research"
        sha256      = "f319481ebbd544f92d198e0918d4e3de7157dcfa2174643db0707f30fbc5c344"
        author      = "amos-research"

    strings:
        // custom-Base64 ciphertext fragments stored as xmmword constants in __const.
        // (ASCII-hex; verified present in the sample.)
        $f_repeat  = "6e2a772865246c23" ascii   // decodes via custom-b64 -> "repeat"
        $f_delete  = "657a776d654b2d39" ascii   //                        -> "delete"
        $f_execute = "654b453947497723" ascii   //                        -> "execut"
        $f_rmf     = "6e2a233150244731" ascii   //                        -> "rm -f "

        // shell-out + entropy fingerprint
        $popen = "popen" ascii
        $urand = "/dev/urandom" ascii

    condition:
        // Mach-O (thin or fat), three of the obfuscated fragments, and the shell-out markers
        (uint32(0) == 0xFEEDFACF or uint32(0) == 0xCFFAEDFE or
         uint32(0) == 0xCAFEBABE or uint32(0) == 0xBEBAFECA)
        and 3 of ($f_*)
        and $popen and $urand
}
