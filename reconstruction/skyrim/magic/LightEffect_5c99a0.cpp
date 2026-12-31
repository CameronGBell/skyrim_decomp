// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations; the sources the included headers name; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c99a0 LightEffect::CheckTarget
// Adapted bodies: LightEffect::CheckTarget from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_1_o2.cpp:1137
#include "LightEffect_5c99a0.h"

// Whether a light spell can work on the target: any actor will do. A light that is cast on somebody else than the caster
// moves over: the actor who had it loses it, and the player remembers the new one.
bool LightEffect::CheckTarget(ActiveEffectFactory::CheckTargetArgs& a_args)
{
    Actor* const actor = a_args.pTarget ? a_args.pTarget->GetTargetAsActor() : nullptr;
    if (actor && a_args.pSpell->GetDelivery() != MagicSystem::Delivery::kSelf) {
        const ActorRefPtr currentLightTarget(g_player3230778->GetLightTarget());
        if (currentLightTarget) {
            currentLightTarget->DispelEffectsWithArchetype(EffectArchetypes::ArchetypeID::kLight, a_args.pCaster);
        }
        if (currentLightTarget.get() != actor) {
            g_player3230778->SetLightTarget(actor);
        }
    }
    return actor != nullptr;
}
