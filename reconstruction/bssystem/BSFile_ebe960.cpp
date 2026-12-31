// Source exposure: mixed (the public Fallout 4 sibling decompilation; the public FNV sibling only as a resemblance the origin check reports, not opened; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebe960 BSFile::Seek
// Adapted bodies: the steps of BSFile::Seek, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_5_o2.cpp:685
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bssystem/console/bsfile_console.cpp:19 resembles BSFile::Seek (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSFile_ebe960.h"

// Moves the position in the file, unless it is there already. When the open mode is zero, a seek from the start is
// turned into one from the current position.
void BSFile::Seek(std::int32_t a_offset, std::int32_t a_origin)
{
    std::uint32_t newPos;
    if (a_origin == g_seekSet1a41400) {
        newPos = a_offset;
        if (!openMode) {
            a_origin = g_seekCurrent1a41404;
            a_offset -= trueFilePos;
        }
    } else if (a_origin == g_seekCurrent1a41404) {
        newPos = trueFilePos + a_offset;
    } else if (a_origin == g_seekEnd1a41408) {
        newPos = GetSize() - a_offset;
    } else {
        newPos = trueFilePos;
    }

    if (newPos != trueFilePos) {
        NiFile::Seek(a_offset, a_origin);
        trueFilePos = newPos;
    }
}
