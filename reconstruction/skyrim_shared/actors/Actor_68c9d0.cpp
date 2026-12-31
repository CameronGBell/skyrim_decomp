// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; community names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x68c9d0 Actor::IsHostileToActor
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_1_o2.cpp:100
// Adapted bodies: Actor::IsHostileToActor (GetHostileToActor in the sibling), ActorPackage::AllowsAggro and AIProcess::GetCurrentActorPackage, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// bHostile, pPackage, apOther: GUESS(low); names chosen here
#include "Actor_68c9d0.h"

// Says whether this actor is hostile to another one.
bool Actor::IsHostileToActor(Actor* apOther)
{
    bool bHostile = false;
    if (IsInCombatWithActor(apOther)) {
        bHostile = true;
    } else if (GetShouldAttackActor(apOther, static_cast<std::int32_t>(GetActorValue(ActorValue::kAggression)), -1)) {
        bHostile = true;
    } else if (apOther == g_actor31df300 && currentProcess && currentProcess->HasPlayerHostilityOverride()) {
        bHostile = true;
    } else if (baseObject->aiForm.HasAnAggroRadius()) {
        if (static_cast<std::int32_t>(GetActorValue(ActorValue::kAggression)) != -1 &&
            (baseObject->aiForm.GetAggroRadius(1) || baseObject->aiForm.GetAggroRadius(2)) &&
            GetFactionFightReaction(apOther) <= FIGHT_REACTION::kLastHostileReaction &&
            (!currentProcess || !currentProcess->HasAggroRadiusOverride())) {
            ActorPackage* pPackage = nullptr;
            if (currentProcess) {
                pPackage = currentProcess->GetCurrentActorPackage();
                if (actorFlags & kCommanded) {
                    pPackage = currentProcess->GetActorPackageThatIsRunning();
                }
            }
            if (!pPackage || pPackage->AllowsAggro()) {
                bHostile = true;
            }
        }
    }
    return bHostile;
}
