// Source exposure: mixed (pinned image listing, sibling, symbol, community and CrashLogger names through the included project header).
// Code origin: adapted from the project unit and sibling code credited below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_f_o2.cpp:68 via AIProcess_6ecc80.cpp
// 0x716360 TargetProcedure::Update
// CI hash: 0x716360 ?Update@TargetProcedure@@QEAAXPEAUParticipant@1@@Z
// Adapted bodies: target lookup follows skyrim/ai/AIProcess_6ecc80.cpp (MIT), which cites momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// TargetProcedure::Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); target lookup through AIProcess_6ecc80.cpp. The method name is a local guess.
#include "TargetProcedure_716360.h"

// Starts a nearby target interaction or advances the procedure when it cannot run.
void TargetProcedure::Update(Participant* actor)
{
    if (g_procedurePlayer->Blocked()) {
        actor->EndPackage(false);
        return;
    }
    ReferencePointer6ecc80 other(target);
    if (!other) {
        SetTargetForPackage(actor);
    }
    HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(target, other);
    if (!other || !TryInteraction(actor, other.get())) {
        AddToProcedureIndexRunning(actor, 1);
    }
}

// Returns true while an interaction is starting or still pending.
inline bool TargetProcedure::TryInteraction(Participant* actor, TESObjectREFR* other)
{
    Participant* participant = other->formType == Form6ecc80::kActorCharacter
        ? static_cast<Participant*>(other) : nullptr;
    if (!participant) {
        return false;
    }
    const float limit = g_targetDistance;
    if (actor->GetDistanceBetweenSquared(participant, false, false) > limit * limit) {
        return false;
    }
    unsigned handle;
    if (participant->handle == *actor->CreateHandle(&handle)) {
        Finish(actor, false);
        return false;
    }
    if (!IsActive()) {
        Start(actor, 7, 76, other, nullptr, false, false, false, false);
        SetActive(true);
    } else if (!high || !static_cast<HighState*>(high)->pending) {
        Finish(actor, false);
        return false;
    }
    return true;
}
