// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x153ae40 NiAVObject::MoveTreeTranslations
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
#include "NiAVObject_153ae40.h"

// Shifts the current and previous world translations of a whole subtree.
void NiAVObject::MoveTreeTranslations(NiAVObject* object, const NiPoint3& worldShift, const NiPoint3& previousShift)
{
    if (!object) {
        return;
    }

    object->world.translate = object->world.translate + worldShift;
    object->previousWorld.translate = object->previousWorld.translate + previousShift;

    NiNode* node = object->AsNode();
    if (node) {
        object->flags |= kMovedFlag;
        object->worldBound.radius = 1.0f;
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            MoveTreeTranslations(node->ChildAt(i), worldShift, previousShift);
        }
    } else if (object->AsGeometry()) {
        object->flags |= kMovedFlag;
        object->worldBound.radius = 1.0f;
    }
}
