// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaaa150 (bshavok/hkSimpleLocalFrame_aaa150): source copied, class replaced, one member added.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Adapted bodies: the compared body, from its twin 0xaaa150 (bshavok/hkSimpleLocalFrame_aaa150)
// 0xc477a0 hkxMesh::UserChannelInfo::FinishLoadedObject
// CI hash: 0xc477a0 ?FinishLoadedObject@UserChannelInfo@hkxMesh@@SAXPEAXH@Z
#include "UserChannelInfo_c477a0.h"

// Runs the loaded-object constructor on an object in place.
void hkxMesh::UserChannelInfo::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkxMesh::UserChannelInfo(flag);
}
