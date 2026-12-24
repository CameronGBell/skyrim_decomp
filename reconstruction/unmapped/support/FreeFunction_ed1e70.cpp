// Source exposure: binary-analysis (pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xed1a50 (unmapped/support/MovementMessageActivateDoor_ed1a50.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0xed1e70 Functioned1e70
// CI hash: 0xed1e70 ?Functioned1e70@@YAHPEAVPathSearch_ed1e70@@PEBDPEAX@Z
// Adapted bodies: the compared body, the same as that of its twin 0xed1a50 (unmapped/support/MovementMessageActivateDoor_ed1a50.cpp)
#include "FreeFunction_ed1e70.h"

#include <cstring>

// Attempts to open a file by prepending each search prefix, falling back to the bare filename.
std::int32_t Functioned1e70(PathSearch_ed1e70* a_self, const char* a_filename, void* a_out)
{
    std::int32_t result = 1;
    char fullPath[260];
    for (std::uint32_t i = 0; i < a_self->prefixCount && result != 0; ++i) {
        strcpy_s(fullPath, sizeof(fullPath), a_self->prefixes[i]);
        strcat_s(fullPath, sizeof(fullPath), a_filename);
        result = a_self->handler->Open(fullPath, a_out);
    }
    if (result != 0) {
        result = a_self->handler->Open(a_filename, a_out);
    }
    return result;
}
