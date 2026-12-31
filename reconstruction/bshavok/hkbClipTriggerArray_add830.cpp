// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; for three resemblances only, not opened: the public Fallout 4 sibling decompilation).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none.
// 0xadd830 hkbClipTriggerArray::FinishLoadedObject
// CI hash: 0xadd830 ?FinishLoadedObject@hkbClipTriggerArray@@SAXPEAXH@Z
#include "hkbClipTriggerArray_add830.h"

// Runs the loaded-object constructor on an object in place.
void hkbClipTriggerArray::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbClipTriggerArray(flag);
}
