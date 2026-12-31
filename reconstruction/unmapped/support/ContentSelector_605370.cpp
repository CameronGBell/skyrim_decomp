// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x605370 ContentSelector_605370::SelectContent
// Adapted bodies: none.
#include "ContentSelector_605370.h"

// Builds and returns a content object populated from one of three slots selected by the global mode setting.
Content125ac80 ContentSelector_605370::SelectContent()
{
    Content125ac80 result;
    switch (g_settings_31e0138->mode) {
    case 3:
        CopyContent_58ef50(&result, &slot50);
        break;
    case 6:
        CopyContent_58ef50(&result, &slot28);
        break;
    case 7:
        CopyContent_58ef50(&result, &slot00);
        break;
    default:
        CopyContent_58ef50(&result, &slot50);
        break;
    }
    return result;
}
