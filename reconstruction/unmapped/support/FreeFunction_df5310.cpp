// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdf5310 Functiondf5310
// Adapted bodies: none
#include "FreeFunction_df5310.h"

#include <cstring>

// Detects the media file format from the first four header bytes or a fallback file extension.
std::int32_t Functiondf5310(File_df5310* a_file)
{
    if (a_file == nullptr) {
        return 0;
    }

    const std::int32_t pos = a_file->Tell();
    std::int32_t       format = 1;
    std::uint8_t       header[4] = { 0, 0, 0, 0 };

    if (a_file->Read(header, 4) > 0) {
        switch (header[0]) {
        case 'C':
        case 'F':
            if (header[1] == 'W' && header[2] == 'S') {
                format = 2;
            } else if (header[1] == 'F' && header[2] == 'X') {
                format = 3;
            }
            break;
        case 0xFF:
            if (header[1] == 0xD8) {
                format = 10;
            }
            break;
        case 0x89:
            if (header[1] == 'P' && header[2] == 'N' && header[3] == 'G') {
                format = 11;
            }
            break;
        case 'G':
            if (header[1] == 'I' && header[2] == 'F' && header[3] == '8') {
                format = 12;
            } else if (header[1] == 'F' && header[2] == 'X') {
                format = 3;
            }
            break;
        case 'D':
            if (header[1] == 'D' && header[2] == 'S') {
                format = 14;
            }
            break;
        default:
            break;
        }

        a_file->Seek(pos, 0);

        if (format == 1) {
            const char* const path = a_file->GetFilePath();
            if (path != nullptr) {
                const char* const ext = std::strrchr(path, '.');
                if (ext != nullptr && CompareNoCase_df5310(ext, g_tgaExt_df5310) == 0) {
                    format = 13;
                }
            }
        }
    }

    return format;
}
