// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// Adapted bodies: none.
// 0xb3d570 hkpConvexVerticesConnectivity::FinishLoadedObject
// CI hash: 0xb3d570 ?FinishLoadedObject@hkpConvexVerticesConnectivity@@SAXPEAXH@Z
#include "hkpConvexVerticesConnectivity_b3d570.h"

// Runs the loaded-object constructor on an object in place.
void hkpConvexVerticesConnectivity::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpConvexVerticesConnectivity(flag);
}
