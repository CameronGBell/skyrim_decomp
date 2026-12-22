// Source exposure: mixed (community headers; the pinned image listing and RTTI name strings).
// Code origin: original reconstruction from the pinned image listing; the run-time type views come from FreeFunction_224230.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function225c60, a_collision, a_counter: GUESS(low); free function, counts a collision object unless a filter rejects it
// NiCollisionObject, NiCollisionObject::sceneObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NiCollisionObject::unk08, CollisionCounter225c60, CollisionCounter225c60::unk00, CollisionCounter225c60::count, CollisionCounter225c60::unk14, CollisionCounter225c60::flags, kSkipWeaponObjects, kSkipFadeNodesAndArrows, IsSkippedWeaponObject, IsSkippedFadeNode, IsSkippedArrow, a_flags, a_object, g_weaponObjectRTTI, g_bsFadeNodeRTTI: GUESS(low); the RTTI globals are named after the strings their static initialisers pass
#pragma once

#include "FreeFunction_224230.h"

#include <cstring>

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "NiCollisionObject::sceneObject offset");

struct CollisionCounter225c60
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t count;        // 10
    std::uint8_t  unk14[0x14];  // 14
    std::uint32_t flags;        // 28
};

// Filter bit: leave out weapon objects.
constexpr std::uint32_t kSkipWeaponObjects = 1;

// Filter bit: leave out objects whose scene object is a fade node or is named as an arrow.
constexpr std::uint32_t kSkipFadeNodesAndArrows = 2;

extern const NiRTTI g_weaponObjectRTTI;
extern const NiRTTI g_bsFadeNodeRTTI;

// Reports whether the weapon filter is on and rejects the object.
inline bool IsSkippedWeaponObject(std::uint32_t a_flags, const NiCollisionObject* a_object)
{
    return (a_flags & kSkipWeaponObjects) && a_object && IsKindOf(a_object, &g_weaponObjectRTTI);
}

// Reports whether the fade node filter is on and rejects the object.
inline bool IsSkippedFadeNode(std::uint32_t a_flags, const NiCollisionObject* a_object)
{
    return (a_flags & kSkipFadeNodesAndArrows) && a_object->sceneObject && IsKindOf(a_object->sceneObject, &g_bsFadeNodeRTTI);
}

// Reports whether the arrow filter is on and rejects the object.
inline bool IsSkippedArrow(std::uint32_t a_flags, const NiCollisionObject* a_object)
{
    // The match needs the "Arrow" literal compared with strcmp.
    return (a_flags & kSkipFadeNodesAndArrows) && a_object->sceneObject && a_object->sceneObject->name &&
           std::strcmp(a_object->sceneObject->name, "Arrow") == 0;
}

void Function225c60(NiCollisionObject* a_collision, CollisionCounter225c60* a_counter);
