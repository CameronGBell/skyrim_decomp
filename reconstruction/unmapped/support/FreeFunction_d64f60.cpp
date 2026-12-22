// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd64f60 Functiond64f60
// Adapted bodies: none
#include "FreeFunction_d64f60.h"

// Copies the input uint32 to a local slot, invokes the subobject update helper, and sets flag 0x400 on target118.
void Functiond64f60(Obj_d64f60* a_obj, void* a_arg2, const std::uint32_t* a_valuePtr)
{
    const std::uint32_t value = *a_valuePtr;
    Update_d64f60(a_obj->sub128, a_arg2, &value);
    a_obj->target118->flags25E0 |= 0x400u;
}
