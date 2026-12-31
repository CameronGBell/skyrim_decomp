// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xbf0fe0 Objbf0fe0::Functionbf0fe0
// Adapted bodies: none
// CI hash: 0xbf0fe0 ?Functionbf0fe0@Objbf0fe0@@QEAAXMPEBUhkQsTransform@@AEBU2@PEAX@Z
#include "Objbf0fe0.h"

// Remap the pose into solver order only if the skeleton and rigid body array differ in size.
void Objbf0fe0::Functionbf0fe0(float time, const hkQsTransform* pose, const hkQsTransform& world, void* output)
{
    Inputbf0fe0 input;
    input.data = data;
    input.world = world;
    int count = step.count;
    step.weights = weights._size == count ? weights._data : nullptr;
    // The mapping is expected to cover all solver slots and stay within the allocated capacity.
    if (binding->rigidBodies._size != binding->skeleton->numBones) {
        hkLocalArray<hkQsTransform> local(count);
        local.SetSize(count);
        for (int i = 0; i < binding->skeleton->numBones; ++i) {
            int index = binding->boneToRigidBodyMap[i];
            if (index >= 0) {
                local[index] = pose[i];
            }
        }
        input.transforms = local._data;
        Solvebf0fe0(time, input, step, solver, output);
    } else {
        input.transforms = pose;
        Solvebf0fe0(time, input, step, solver, output);
    }
}
