// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe1a470 Functione1a470
// Adapted bodies: none
#include "FreeFunction_e1a470.h"

// Returns the scaled val0A entry at index, 0.0f if out of range, or g_defaultE1a470 if index is invalid or empty.
float Functione1a470(const ObjE1a470* obj, std::uint32_t index)
{
    if (index == 0xFFFFFFFFu || obj->count58 == 0u) {
        return g_defaultE1a470;
    }
    if (index < obj->count58) {
        return static_cast<float>(obj->items50[index].val0A) / g_scaleE1a470;
    }
    return 0.0f;
}
