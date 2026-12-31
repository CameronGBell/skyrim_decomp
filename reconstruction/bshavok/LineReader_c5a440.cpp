// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5a440 LineReader::ReadUntil
// CI hash: 0xc5a440 ?ReadUntil@LineReader@@QEAAHPEADHD@Z
// Adapted bodies: none
#include "LineReader_c5a440.h"

// Reads up to an end character; the result is the length, or -1 without room.
std::int32_t LineReader::ReadUntil(char* a_out, std::int32_t a_size, char a_end)
{
    SkipSpaces(reader);
    for (std::int32_t i = 0; i < a_size; i++) {
        const std::int32_t character = reader->Get();
        if (character == -1 || character == a_end) {
            a_out[i] = 0;
            return i;
        }
        a_out[i] = static_cast<char>(character);
    }
    return -1;
}
