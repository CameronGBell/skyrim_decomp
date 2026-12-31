// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 4 sibling decompilation; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c1d00 ActorMagicCaster::InitializeAnimationGraphVariables
// Adapted bodies: none
#include "ActorMagicCaster_5c1d00.h"

// Tells a new animation graph which hand casts, and what that hand carries as far as the graph of the actor knows it.
bool ActorMagicCaster::InitializeAnimationGraphVariables(const BSTSmartPointer<BShkbAnimationGraph>& a_graph) const
{
    if (castingSource == MagicSystem::CastingSource::kLeftHand || castingSource == MagicSystem::CastingSource::kRightHand) {
        const bool rightHand = castingSource == MagicSystem::CastingSource::kRightHand;
        a_graph.ptr->SetGraphVariableBool(FixedStrings::GetSingleton()->QBRightHand(), rightHand);
        const bool leftHand = castingSource == MagicSystem::CastingSource::kLeftHand;
        a_graph.ptr->SetGraphVariableBool(FixedStrings::GetSingleton()->QBLeftHand(), leftHand);
        if (actor) {
            const BSFixedString& name = castingSource == MagicSystem::CastingSource::kLeftHand ? FixedStrings::GetSingleton()->QILeftHandType() : FixedStrings::GetSingleton()->QIRightHandType();
            std::int32_t handType;
            if (actor->GetGraphVariableImpl2(name, handType)) {
                static const BSFixedStringCI handTypeName(kHandTypeName18f6318);
                a_graph.ptr->SetGraphVariableInt(handTypeName, handType);
            }
        }
    }
    return true;
}
