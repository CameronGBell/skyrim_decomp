// Source exposure: mixed (pinned image listing and RTTI, CommonLibSSE-NG declarations and CrashLogger PDB layouts through hkbNode.h).
// Code origin: adapted from bshavok/hkbBehaviorReferenceGenerator_add5d0.cpp at c5d37860ad using the existing blender load constructor.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xadd6a0 FinishLoadedBlenderGenerator
// Adapted bodies: FinishLoadedBlenderGenerator from hkbBehaviorReferenceGenerator::FinishLoadedObject at c5d37860ad.
#include "FreeFunction_add6a0.h"

// Rebuilds a loaded blender in place, clearing its transient arrays.
void FinishLoadedBlenderGenerator(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbBlenderGenerator_adff40(flag);
}
