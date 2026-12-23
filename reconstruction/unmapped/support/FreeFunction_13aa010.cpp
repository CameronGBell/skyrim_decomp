// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13aa010 Function13aa010
// Adapted bodies: none
#include "FreeFunction_13aa010.h"

// Returns true when flag1c8 is false, Call1382d00 succeeds, and ptr198 is null.
bool Function13aa010(Obj13aa010* a_obj)
{
    return !a_obj->flag1c8.load(std::memory_order_acquire) && a_obj->Call1382d00() && a_obj->ptr198 == nullptr;
}
