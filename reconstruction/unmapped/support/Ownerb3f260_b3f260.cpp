// Source exposure: mixed (the pinned image listing; names from the included bshavok/hkbNode.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb3f190 (unmapped/support/Ownerb3f190_b3f190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// Adapted bodies: none.
// 0xb3f260 Ownerb3f260::FinishLoadedObject
// CI hash: 0xb3f260 ?FinishLoadedObject@Ownerb3f260@@SAXPEAXH@Z
#include "Ownerb3f260_b3f260.h"

#include <new>

// Runs the loaded-object constructor on an object in place.
void Ownerb3f260::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) Ownerb3f260(flag);
}
