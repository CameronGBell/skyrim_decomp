// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d8b50 PlayerCharacter::Function6d8b50
// Adapted bodies: none
#include "PlayerCharacter_6d8b50.h"

// Returns the actor handle stored on the process, or the invalid handle when there is no process.
static inline ActorHandle GetActorHandle6d8b50(const AIProcess* a_process)
{
    ActorHandle tempHandle;
    ActorHandle handle;
    handle.handle = a_process ? a_process->Function726eb0(tempHandle).handle : g_invalidHandle219e55c;
    return handle;
}

// Finds the summoned-actor active effect on the actor referenced by currentProcess.
// Inline copy of Actor::Function6d8d00 (matched separately on main in skyrim_shared/actors/Actor_6d8d00).
inline ActiveEffect* Actor::Function6d8d00(bool a_flag)
{
    CheckSummonedActorEffect visitor(this, a_flag);
    const ActorRefPtr        other(GetActorHandle6d8b50(currentProcess));
    if (other) {
        other->VisitEffects(visitor);
    }
    return visitor.found;
}

// Transfers the active effect and notifies the current process target when it differs from a_actor.
void PlayerCharacter::Function6d8b50(Actor* a_actor)
{
    if (!a_actor) {
        return;
    }

    const ActorRefPtr currentRef(GetActorHandle6d8b50(currentProcess));
    if (currentRef && currentRef.get() != a_actor) {
        SlotE5();
        g_processLists219e570->StopCombatAndAlarmOnActor(this, false);
        ActiveEffect* effect = Function6d8d00(false);
        if (effect) {
            currentRef->Function5d2ca0(effect, a_actor);
        }
        Function6d87a0(a_actor, effect);
    }
}
