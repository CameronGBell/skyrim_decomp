// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc8e3e0 hkpShapeCollectionAgent::UpdateAll
// CI hash: 0xc8e3e0 ?UpdateAll@hkpShapeCollectionAgent@@QEAAXMMPEAX@Z
// Adapted bodies: none
#include "hkpShapeCollectionAgent_c8e3e0.h"

// Updates the agent of every child.
void hkpShapeCollectionAgent::UpdateAll(float a_unk1, float a_unk2, void* a_unk3)
{
    for (std::int32_t i = 0; i < numChildren; i++) {
        children[i].agent->Update(a_unk1, a_unk2, a_unk3);
    }
}
