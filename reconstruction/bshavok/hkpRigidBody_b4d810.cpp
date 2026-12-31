// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and layouts and sibling names).
// Code origin: adapted from the sibling body cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4d810 hkpRigidBody::Clone
// Adapted bodies: hkpRigidBody::Clone.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/entity/hkprigidbody.cpp:1187 hkpRigidBody::clone (CC0-1.0)
#include "hkpRigidBody_b4d810.h"

// Makes a new body with the settings, the motion and the properties of this one.
hkpRigidBody* hkpRigidBody::Clone() const
{
    HavokBodySettings cinfo;
    const_cast<hkpRigidBody*>(this)->GetCinfo(cinfo);
    hkpRigidBody* copy = new hkpRigidBody(cinfo);
    MemCpy16(&copy->motion, &motion, sizeof(motion) / 16);
    if (motion.savedMotion) {
        copy->motion.savedMotion = new hkpMaxSizeMotion();
        const std::uint16_t memSizeAndFlags = copy->motion.savedMotion->memSizeAndFlags;
        const std::int16_t  referenceCount = copy->motion.savedMotion->referenceCount;
        MemCpy16(copy->motion.savedMotion, motion.savedMotion, sizeof(*motion.savedMotion) / 16);
        hkpMotion* savedCopy = copy->motion.savedMotion;
        savedCopy->memSizeAndFlags = memSizeAndFlags;
        savedCopy->referenceCount = referenceCount;
    }
    copy->m_kCollidable.m_motion = copy->GetMotionState();
    CopyPropertiesb4de90(copy, this);
    copy->m_name = m_name.c_str();
    copy->m_userData = m_userData;
    if (breakableBody) {
        copy->breakableBody = breakableBody->Clone(copy);
    }
    return copy;
}
