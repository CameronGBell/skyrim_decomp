// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6147a0 SaveSlot_6147a0::EnsureTimestamp
// Adapted bodies: none.
#include "SaveSlot_6147a0.h"

// Populates the cached file timestamp for this save slot from disk when both timestamp halves are zero.
void SaveSlot_6147a0::EnsureTimestamp()
{
    if (fileTime.high != 0 || fileTime.low != 0) {
        return;
    }

    char path[260];
    GetSaveUtility_6147a0()->BuildPath(fileName, path, 0, false);

    FileStream_6147a0 stream(path, 0, 0, false, nullptr);
    if ((stream.flags & 0x5FFFFFFFu) == 0) {
        FileInfo_6147a0 info;
        std::uint32_t err = stream.GetFileInfo(&info);
        stream.flags = (stream.flags & 0xA0000000u) | err;
        if (err == 0) {
            fileTime = info.fileTime;
        }
    }
}
