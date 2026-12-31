// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xec0590 BSSystemFile::DoRead
// Adapted bodies: none.
#include "BSSystemFile_ec0590.h"

// Reads bytes at the current place of the file. A file whose top flag bit is set is not touched and gives error 7.
std::uint32_t BSSystemFile::DoRead(void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_done)
{
    std::uint32_t result = 7;
    a_done = 0;
    if (flags >= 0) {
        unsigned long done = 0;
        if (!ReadFile(handle, a_buffer, static_cast<unsigned long>(a_bytes), &done, nullptr)) {
            result = Functionec4de0(GetLastError());
        } else {
            a_done = done;
            result = 0;
        }
    }
    return result;
}
