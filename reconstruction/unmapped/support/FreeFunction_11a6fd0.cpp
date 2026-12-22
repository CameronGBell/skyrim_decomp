// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a6fd0 Function11a6fd0
// Adapted bodies: none.
#include "FreeFunction_11a6fd0.h"

// Temporarily sets bit 20 of flags150 while invoking Helper11A6F40 on a_obj.
void* Function11a6fd0(Obj11a6fd0* a_obj)
{
    if (a_obj == nullptr) {
        return nullptr;
    }
    const std::uint32_t saved = a_obj->flags150;
    a_obj->flags150 = saved | (1u << 20);
    void* result = Helper11A6F40(a_obj);
    a_obj->flags150 = saved;
    return result;
}
