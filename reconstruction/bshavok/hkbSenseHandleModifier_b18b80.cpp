// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names; sibling declarations through hkbEventQueue.h and hkBool.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb18b80 hkbSenseHandleModifier::UpdateOutput
// CI hash: 0xb18b80 ?UpdateOutput@hkbSenseHandleModifier@@QEAAXXZ
// Adapted bodies: none.
#include "hkbSenseHandleModifier_b18b80.h"

// Mark the output empty and clear any previously reported handle.
inline void hkbSenseHandleModifier::ClearOutput()
{
    if (hkbHandle* output = handleOut) {
        output->frame = nullptr;
        output->rigidBody = nullptr;
        output->character = nullptr;
        output->animationBoneIndex = -1;
    }
    foundHandleOut = false;
}

// Select the first matching distance range even when it suppresses the handle.
void hkbSenseHandleModifier::UpdateOutput()
{
    if (!handle.rigidBody && !handle.character) {
        ClearOutput();
        return;
    }

    if (hkbHandle* output = handleOut) {
        // The output keeps its own reference count.
        output->frame = handle.frame;
        output->rigidBody = handle.rigidBody;
        output->character = handle.character;
        output->animationBoneIndex = handle.animationBoneIndex;
    }
    foundHandleOut = true;
    for (std::int32_t i = 0, count = ranges._size; i < count; ++i) {
        if (distanceOut > ranges._data[i].minDistance && distanceOut <= ranges._data[i].maxDistance) {
            rangeIndexForEventToSendNextUpdate = i;
            if (ranges._data[i].ignoreHandle) {
                ClearOutput();
            }
            break;
        }
    }
}
