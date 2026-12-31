// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; sibling decompilations, for a resemblance).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_7_o2.cpp:568 resembles BSSystemFile::DoWrite (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xec0600 BSSystemFile::DoWrite
// Adapted bodies: none.
#include "BSSystemFile_ec0600.h"

// Writes bytes at the current place of the file. A file whose top flag bit is set is not touched and gives error 7.
std::uint32_t BSSystemFile::DoWrite(const void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_done)
{
    std::uint32_t result = 7;
    a_done = 0;
    if (flags >= 0) {
        unsigned long done = 0;
        if (!WriteFile(handle, a_buffer, static_cast<unsigned long>(a_bytes), &done, nullptr)) {
            result = Functionec4de0(GetLastError());
        } else {
            a_done = done;
            result = 0;
        }
    }
    return result;
}
