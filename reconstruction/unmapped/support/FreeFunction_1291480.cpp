// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1291480 Function1291480
// Adapted bodies: none.
#include "FreeFunction_1291480.h"

// Maps a kind index in [0, 3] to its corresponding string pointer, or g_default_1291480 otherwise.
const char* Function1291480(std::int32_t a_kind)
{
    switch (a_kind) {
    case 0:
        return g_case0_1291480;
    case 1:
        return g_case1_1291480;
    case 2:
        return g_case2_1291480;
    case 3:
        return g_case3_1291480;
    default:
        return g_default_1291480;
    }
}
