// Source exposure: mixed (community headers, the public Fallout 3 sibling and declarations through NiAVObject_6a30c0.h; the pinned image listing).
// Code origin: original except for the scene name comparison from the Fallout 3 sibling.
// SPDX-License-Identifier: CC0-1.0
// NiObject, NiAVObject, NiCollisionObject, NiRTTI, baseRTTI, GetRTTI, sceneObject, name: from gamebryo/nimain/NiAVObject_6a30c0.h, labelled there
// value: from bscore/BSFixedString.h, labelled there
// g_rtti_4aa630: from unmapped/support/FreeFunction_4aa630.h, labelled there
// Request223cb0, flags, result: from unmapped/support/FreeFunction_223cb0.h, labelled there
// Visit223cb0, ShouldSkipCollision, HasType, HasExcludedName, g_excludedCollisionType, kFilterCollision, kFilterScene, a_object, a_visit, a_type, a_filters, type: GUESS(low)
// model: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:46094 (the name test in ModelCount4EA4E0, CC0-1.0)
#pragma once

#include <cstring>

#include "../../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "FreeFunction_4aa630.h"

struct Request223cb0;

extern const NiRTTI g_excludedCollisionType;  // external: 0x33377d0

// Test the type and its bases by address across the two type record declarations.
inline bool HasType(const NiObject* a_object, const void* a_type)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// Match the one model name excluded by the scene filter.
inline bool HasExcludedName(const NiAVObject* model)
{
    // literal: OBSERVED; compared inline
    return model && model->name.value && std::strcmp(model->name.value, "Arrow") == 0;
}

// Apply the active filters to the collision object and its scene object. Only the first filter accepts a missing object; with
// the scene filter the caller has to pass one.
inline bool ShouldSkipCollision(const NiCollisionObject* a_object, const unsigned& a_filters)
{
    constexpr unsigned kFilterCollision = 0x1;
    constexpr unsigned kFilterScene = 0x2;

    if ((a_filters & kFilterCollision) && a_object && HasType(a_object, &g_excludedCollisionType)) {
        return true;
    }
    if ((a_filters & kFilterScene) && a_object->sceneObject && HasType(a_object->sceneObject, &g_rtti_4aa630)) {
        return true;
    }
    return (a_filters & kFilterScene) && HasExcludedName(a_object->sceneObject);
}

extern "C" void Visit223cb0(NiCollisionObject* a_object, Request223cb0* a_visit);  // compared: 0x225c60
