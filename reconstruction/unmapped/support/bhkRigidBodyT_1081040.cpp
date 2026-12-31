// Source exposure: mixed (pinned image listing, sibling, symbol, community and CrashLogger declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: constructor and allocator follow bshavok/bhkRigidBodyT_1080f80.h, locking and GetSettings follow bshavok/bhkRigidBody_10568d0.cpp (both MIT).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1081040 bhkRigidBodyT::CreateClone
// CI hash: 0x1081040 ?CreateClone@bhkRigidBodyT@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
#include "bhkRigidBodyT_1081040.h"

// GetSettings: GUESS(low); adapted from bshavok/bhkRigidBody_10568d0.cpp.
// Fetch the settings regardless of whether the body had to create them.
inline bhkRigidBodyCinfo* GetSettings(bhkRigidBody& a_body)
{
    bool created;
    return a_body.Unk_2F(created);
}

// Supply the local transform to the cloning settings before copying the body.
NiObject* bhkRigidBodyT::CreateClone(NiCloningProcess& cloning)
{
    AutoMemContext context(0x33);
    bhkRigidBodyT* clone = new bhkRigidBodyT;
    CloneCritLock();
    SetHavokAssertState(false);
    bhkRigidBodyCinfo* info = GetSettings(*this);
    CopyVector(info->rigidBody.rotation.vec, rotation.vec);
    const __m128 position = _mm_loadu_ps(translation.quad);  // Read all four translation lanes.
    _mm_storeu_ps(info->rigidBody.position.quad, position);  // Supply the base position.
    if (cloning.scaleX != 1.0f) {
        const __m128 scale = _mm_set1_ps(cloning.scaleX);  // Uniform scale in all four lanes.
        _mm_storeu_ps(info->rigidBody.position.quad, _mm_mul_ps(scale, position));  // Apply the uniform scale.
    }
    CopyBody(clone, cloning);
    SetHavokAssertState(true);
    CloneCritUnlock();
    return clone;
}
