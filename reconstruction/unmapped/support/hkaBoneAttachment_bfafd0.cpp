// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaaa150 (bshavok/hkSimpleLocalFrame_aaa150): source copied, class replaced, one member added.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Adapted bodies: the compared body, from its twin 0xaaa150 (bshavok/hkSimpleLocalFrame_aaa150)
// 0xbfafd0 hkaBoneAttachment::FinishLoadedObject
// CI hash: 0xbfafd0 ?FinishLoadedObject@hkaBoneAttachment@@SAXPEAXH@Z
#include "hkaBoneAttachment_bfafd0.h"

// Runs the loaded-object constructor on an object in place.
void hkaBoneAttachment::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkaBoneAttachment(flag);
}
