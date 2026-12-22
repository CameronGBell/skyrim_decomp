// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1488050 Function1488050
// Adapted bodies: none.
#include "FreeFunction_1488050.h"

// Locks lock21FB8, forwards g_key1488050 and a_val to Helper128AB20, and unlocks lock21FB8.
void Function1488050(Obj1488050* a_obj, void* a_val)
{
    std::uint8_t* lock = &a_obj->lock21FB8;
    Acquire1301070(lock);
    Helper128AB20(lock, g_key1488050, a_val);
    Release13010B0(lock);
}
