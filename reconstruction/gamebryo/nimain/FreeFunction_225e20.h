// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET, NiObjectNET::name, NiCollisionObject, NiCollisionObject::sceneObject, NiRTTI, NiRTTI::name, NiRTTI::baseRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI_WeaponObject, NiRTTI_BSFadeNode: EXE_RTTI
// PickFilteredRigidBodyAtIndex: GUESS(low); the name BSFadeNode_223d90.h gives this walk callback
// kSkipWeapons, kSkipFadeNodesAndArrows: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"
#include "declarations/NiObject.h"
#include "gamebryo/nimain/BSFadeNode_223d90.h"

class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_WeaponObject;
extern const NiRTTI NiRTTI_BSFadeNode;

class NiObjectNET : public NiObject
{
public:
    BSFixedString name;  // 10
};

class NiCollisionObject : public NiObject
{
public:
    NiObjectNET* sceneObject;  // 10, the scene graph object the collision is attached to
};

// Bits of FilteredRigidBodyVisitorData::skipMask that the visitor tests.
constexpr std::uint32_t kSkipWeapons = 1 << 0;
constexpr std::uint32_t kSkipFadeNodesAndArrows = 1 << 1;

void PickFilteredRigidBodyAtIndex(bhkWorldObject* worldObject, FilteredRigidBodyVisitorData* data);  // compared: 0x225e20
