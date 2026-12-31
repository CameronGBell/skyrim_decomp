// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x603f40 Function603f40
// Adapted bodies: none.
#include "FreeFunction_603f40.h"

// Iterates versions up to a_limit, formats each candidate path, and registers any existing file.
void Function603f40(Record_603f40 a_record, Version_603f40 a_limit)
{
    std::uint32_t index = 0u;
    for (Version_603f40 current(0u); current.IsLessThan(a_limit);) {
        BSFixedString_603f40 filePath;
        FormatPath_647570(a_record, current, g_format_20b4ce8, &filePath);
        if (g_fileFinder_33016a0->FindFile(filePath.data, nullptr, 1u, 0xFFFFFFFFu) != 0) {
            RegisterFile_ec0250(filePath.data);
        }
        ++index;
        current.Set(index);
    }
}
