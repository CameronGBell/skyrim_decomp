// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the body follows the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ecc80 AIProcess::ProcessFollow
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_f_o2.cpp:68
// Adapted bodies: AIProcess::ProcessFollow follows the control flow of the block in the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0, rewritten with types and names
// spTarget, pTarget, apActor, aiArg: GUESS(low); names chosen here
// kFollowDistanceSquared: GUESS(low); name chosen here
#include "AIProcess_6ecc80.h"

namespace
{
    // The square of the distance at which an actor starts to follow.
    constexpr float kFollowDistanceSquared = 200.0f * 200.0f;
}

// Lets an actor follow the target of this process when the two are far apart, and otherwise moves the actor's package on.
void AIProcess::ProcessFollow(Actor* apActor, std::int32_t aiArg)
{
    ReferencePointer6ecc80 spTarget(target);
    if (!spTarget) {
        SetTargetForPackage(apActor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(target, spTarget);
    }
    if (spTarget) {
        Actor* pTarget = spTarget->formType == Form6ecc80::kActorCharacter ? static_cast<Actor*>(spTarget.get()) : nullptr;
        // NOTE: original uses the target as an actor from here on without testing that it is one.
        if (pTarget->currentProcess && pTarget->currentProcess->unk13A) {
            apActor->Function675680();
            return;
        }
        if (pTarget->GetCurrentProcessType() < 1 && !apActor->IsAlarmed()) {
            AddToProcedureIndexRunning(apActor, 2);
            pTarget->RemoveFleeTarget(apActor);
        }
        if (apActor->GetDistanceBetweenSquared(spTarget.get(), false, false) > kFollowDistanceSquared) {
            if (high) {
                ProcessFollow_High(apActor, false, aiArg, true);
            } else if (middleHigh) {
                ProcessFollow_MiddleHigh(apActor, false, aiArg);
            } else {
                ProcessFollow_Low(apActor);
            }
        } else {
            AddToProcedureIndexRunning(apActor, 1);
        }
    } else {
        AddToProcedureIndexRunning(apActor, 1);
    }
}
