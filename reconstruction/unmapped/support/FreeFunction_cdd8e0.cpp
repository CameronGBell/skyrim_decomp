// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcdd8e0 Functioncdd8e0
// Adapted bodies: none
#include "FreeFunction_cdd8e0.h"

// Looks up element a_idx across arr08 and arr418 and calls slot 0x60 if present.
bool Functioncdd8e0(Objcdd8e0* a_obj, std::uint32_t a_idx, void* a_unused, void* a_arg)
{
    (void)a_unused;
    Elemcdd8e0* elem = nullptr;
    if (a_idx < a_obj->count02) {
        elem = a_obj->arr08[a_idx];
    } else {
        const std::uint32_t idx = a_idx - a_obj->count02;
        if (idx >= a_obj->count04) {
            return false;
        }
        elem = a_obj->arr418[idx];
    }
    if (elem == nullptr) {
        return false;
    }
    elem->vtable00->slot60(elem, a_arg);
    return true;
}
