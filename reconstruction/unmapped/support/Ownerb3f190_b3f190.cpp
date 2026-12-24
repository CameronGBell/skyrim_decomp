// Source exposure: mixed (the pinned image listing; names from the included bshavok/hkbNode.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// Adapted bodies: none.
// 0xb3f190 Ownerb3f190::FinishLoadedObject
// CI hash: 0xb3f190 ?FinishLoadedObject@Ownerb3f190@@SAXPEAXH@Z
#include "Ownerb3f190_b3f190.h"

#include <new>

// Runs the loaded-object constructor on an object in place.
void Ownerb3f190::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) Ownerb3f190(flag);
}
