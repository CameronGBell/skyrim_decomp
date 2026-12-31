// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac8f70 hkbRagdollDriver::addRagdollBody
// CI hash: 0xac8f70 ?addRagdollBody@hkbRagdollDriver@@QEAAXPEBVhkpRigidBody@@@Z
// Adapted bodies: none
#include "hkbRagdollDriver_ac8f70.h"

// The merged map keeps addresses as numbers.
void hkbRagdollDriver::addRagdollBody(const hkpRigidBody* a_body)
{
    if (ragdoll && ragdoll->getBoneIndexOfRigidBody(a_body) != kNoBone) {
        unk70.insert(hkContainerHeapAllocator::getAllocator(), reinterpret_cast<std::uint64_t>(a_body), 1);
    }
}
