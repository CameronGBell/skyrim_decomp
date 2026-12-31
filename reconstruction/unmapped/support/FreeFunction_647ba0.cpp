// Source exposure: mixed (community headers through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x647ba0 Function647ba0
// Adapted bodies: none.
#include "FreeFunction_647ba0.h"

// Opens a file and reads length-prefixed fixed strings into the output array until an error or end of file.
void Function647ba0(const char* a_path, BSTArray<FixedString_647ba0, BSScrapArrayAllocator>& a_outStrings)
{
    SystemFileStorage_647ba0 file(a_path, 0, false);
    if (!file.IsGoodForRead()) {
        return;
    }

    file.Seek(0, static_cast<SeekMode>(0));

    FixedString_647ba0 text;
    BSStorageDefs::ErrorCode err = BSStorageDefs::ErrorCode::kNone;
    while (err == BSStorageDefs::ErrorCode::kNone) {
        err = ReadString_647ba0(file, text, true);
        if (err == BSStorageDefs::ErrorCode::kNone) {
            a_outStrings.Add(text);
        }
    }
}
