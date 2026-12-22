// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1292b40 Function1292b40
// Adapted bodies: none
#include "FreeFunction_1292b40.h"

#include <cstring>

// Returns false for null/empty text or when the state check fails, otherwise forwards the text.
bool Function1292b40(const char* a_text)
{
    if (a_text && std::strlen(a_text) != 0 && CheckState_1295990()) {
        return ProcessText_1295800(a_text);
    }
    return false;
}
