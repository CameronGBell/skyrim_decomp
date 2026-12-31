// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation, for names; names taken from merged units of this project, some of them from sibling symbol files).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c93b0 Actor::StartCombat
// CI hash: 0x6c93b0 ?StartCombat@Actor@@QEAA_NPEAV1@PEAVCombatGroup@@@Z
// kCombatMemoryContext, kReachScale, kBestWeapon: GUESS(low)
// Adapted bodies: none
#include "Actor_6c93b0.h"

namespace
{
constexpr std::uint32_t kCombatMemoryContext = 0x74;
constexpr float         kReachScale = 1.25f;
constexpr std::int32_t  kBestWeapon = 5;
}

// Puts this actor into combat with a target, or into a combat group, and tells whether it is in combat afterwards.
bool Actor::StartCombat(Actor* a_target, CombatGroup* a_group)
{
    CombatMemoryContext context(kCombatMemoryContext);

    // The player never gets a combat controller, and an actor that is out of action cannot fight.
    if (this == g_playerActor || GetLifeState() == ACTOR_LIFE_STATE::kRestrained || GetLifeState() == ACTOR_LIFE_STATE::kUnconcious ||
        a_target == this || IsDead(true) || HasBoolBit(kDead) || currentProcess->IsArrested() ||
        (a_target && a_target->IsDead(false)) || (IsBeingRidden() && !CanFightWhileRidden(nullptr))) {
        return false;
    }

    // An actor that cannot move only fights what it can reach.
    if (GetMovementSpeedFactor() == 0.0f) {
        const float distanceSquared = GetDistanceBetweenSquared(a_target, false, false);
        const float reach = GetUnarmedReach() * kReachScale;
        if (distanceSquared > reach * reach) {
            return false;
        }
    }

    SpinGuard guard(g_startCombatLock);
    bool      inCombat = true;
    if (!combatController) {
        TESFaction* const crimeFaction = GetCrimeFaction();
        if (a_group && a_group->memberCount > 0) {
            currentProcess->SetAttackOnSight(a_group->AttacksPlayerOnSight());
        } else if (a_target && !a_target->HasBoolFlag(kAttackOnSight)) {
            if ((a_target == g_player && !AttackPlayerOnSight() && !FactionAttacksPlayerOnSight() &&
                    !(crimeFaction && crimeFaction->IsPlayerEnemy()) && GetShouldAttackActor(g_player, -1)) ||
                (a_target != g_player && a_target->currentProcess && !a_target->currentProcess->HasAttackOnSight() &&
                    !a_target->GetShouldAttackActor(this, -1))) {
                currentProcess->SetAttackOnSight(true);
            }
        }

        // A package that took the weapons away gives the best one back, unless it ignores combat.
        // NOTE: original tests both the package and its run state, although the state is only missing when the package is.
        const TESPackage* const   running = currentProcess->GetRunningPackage();
        const ActorPackage* const package = currentProcess->GetActivePackage();
        if (running && package && package->HasFlag(ActorPackage::kWeaponsUnequipped) && !package->HasFlag(ActorPackage::kIgnoreCombat)) {
            InventoryEntryData* const entry = GetBestWeaponEntry(kBestWeapon);
            if (entry && entry->object && entry->object->formType == FormType::Weapon) {
                g_actorEquipManager->EquipEntry(this, entry, 1, nullptr);
                delete entry;
            }
        }

        if (race->HasFlag(TESRace::kNonHostile) && GetAggression() == 0 && GetConfidence() == 0 && a_target) {
            currentProcess->HandleNonHostileCombat(this, a_target);
        } else {
            EndCurrentPackage(false);

            const TESPackage* const runOnce = currentProcess->GetRunOncePackage();
            const PACKAGE_TYPE      type = runOnce ? runOnce->GetType() : PACKAGE_TYPE::kNone;
            if (!IsRunningCombatOverride() ||
                (type != PACKAGE_TYPE::kGetUpFromChairBed && type != PACKAGE_TYPE::kLanding && type != PACKAGE_TYPE::kMountActor)) {
                currentProcess->ClearRunOncePackage(this);
            }

            if (a_group) {
                combatController = g_combatManager->JoinCombatGroup(this, a_group);
            } else if (a_target) {
                combatController = g_combatManager->StartCombat(this, a_target);
            }
            inCombat = combatController != nullptr;

            if (IsInCombat() && !IsRunningCombatOverride()) {
                BGSScene* const scene = GetCurrentScene();
                if (scene) {
                    scene->EvaluateProgressionFlag(this, kCombat, false);
                }
                currentProcess->StopSceneDialogue(false);
            }
        }
    } else if (a_target && a_target->CreateRefHandle() != combatController->GetTargetHandle()) {
        combatController->AddTarget(a_target);
    } else if (a_group) {
        g_combatManager->JoinCombatGroup(this, a_group);
    }
    UpdateAfterCombatStart(false);
    return inCombat;
}
