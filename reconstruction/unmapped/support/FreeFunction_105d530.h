// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling symbol names through NiAVObject_1054aa0.h, including Fallout 3 and Fallout 4 sibling similarities reported in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// bhkCollisionObject, bhkRigidBody, bhkWorldObject, BodyMotionType, CastToRigidBody, kMotionFixed, kMotionDynamic, setActivated, SetMotion_10586b0: declared and labelled through NiAVObject_1054aa0.h
// IsMovingMotion105a590, ReadMotion, ChangeMotion, a_type, a_body, a_activate, a_collision, a_override, body, motion, current, kMoving: GUESS(low)
#pragma once

#include "bshavok/NiAVObject_1054aa0.h"

bool IsMovingMotion105a590(const BodyMotionType& a_type);

inline BodyMotionType ReadMotion(const bhkRigidBody& a_body)
{
    const auto* motion = a_body.GetHavokBody();
    return motion ? static_cast<BodyMotionType>(motion->motion.type) : kMotionFixed;
}

void ChangeMotion(bhkCollisionObject& a_collision, BodyMotionType a_type, bhkWorldObject* a_override, bool a_activate);
