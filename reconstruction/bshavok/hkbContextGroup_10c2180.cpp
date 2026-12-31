// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10c2180 hkbContextGroup::StepAll
// CI hash: 0x10c2180 ?StepAll@hkbContextGroup@@QEAAXM@Z
// Adapted bodies: none
#include "hkbContextGroup_10c2180.h"

// Steps every object that is there.
void hkbContextGroup::StepAll(float a_timestep)
{
    const std::uint32_t count = numObjects;
    StepInfo            info;
    info.timestep = a_timestep;
    info.unk4 = 0;
    for (std::uint32_t i = 0; i < count; i++) {
        SteppedObject* object = objects[i];
        if (object) {
            object->Step(info);
        }
    }
}
