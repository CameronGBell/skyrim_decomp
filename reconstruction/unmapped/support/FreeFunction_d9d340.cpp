// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd9d340 Functiond9d340
// Adapted bodies: none
#include "FreeFunction_d9d340.h"

// Updates bit 1 of flags160 to match a_flag and notifies Slot3A8.
void Functiond9d340(Obj_d9d340* a_obj, std::uint64_t a_arg2, bool a_flag)
{
    std::uint16_t flags = a_obj->flags160;
    bool cur = (flags & 0x2u) != 0;
    if (a_flag)
    {
        if (!cur)
        {
            a_obj->flags160 = static_cast<std::uint16_t>(flags | 0x2u);
        }
    }
    else
    {
        if (cur)
        {
            a_obj->flags160 = static_cast<std::uint16_t>(flags & ~0x2u);
        }
    }
    a_obj->Slot3A8(a_arg2, a_flag, true);
}
