// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; sibling declarations, for names; names taken from merged units of this project).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6f5520 ActorProcess::EnterCombat
// CI hash: 0x6f5520 ?EnterCombat@ActorProcess@@QEAA_NPEAVActor@@0PEAVCombatGroup@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e80120.cpp:184 AIProcess::EnterCombat_MiddleHigh, a function this one calls (read for names; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "ActorProcess_6f5520.h"

// Puts a_actor into combat with a_target or, without one, on the side of a_group. True when the combat has started.
// A guard who is busy with an alarm leaves the player alone, unless there is a reason to attack at once.
bool ActorProcess::EnterCombat(Actor* a_actor, Actor* a_target, CombatGroup* a_group)
{
    bool started = false;
    if (high) {
        const TESPackage*    package = GetRunOncePackage();
        const std::int32_t   aggression = a_actor->GetAggression();
        const FIGHT_REACTION reaction = a_actor->GetFactionFightReaction(a_target);

        bool refused = false;
        if ((!a_target || !a_target->HasBoolFlag(Actor::kAttackOnSight)) && a_target == g_player &&
            a_actor->HasBoolBit(Actor::kGuard) && a_actor->IsAlarmed()) {
            // NOTE: original: whether the target is the player is tested again, although nothing has changed it since.
            const bool provoked = g_player == a_target && (a_actor->FactionAttacksPlayerOnSight() || g_player->playerFlags.escaping);
            refused = !provoked && (aggression < 1 || reaction != FIGHT_REACTION::kEnemy);
        }

        if (refused) {
            // NOTE: original: the alarm is asked for again too, although only an alarmed guard gets here.
            if (!a_actor->IsAlarmed() && g_player->resistArrestCrime) {
                a_actor->InitiateAlarm(g_player->resistArrestCrime, 0, true, nullptr);
            }
        } else {
            const bool usesWeapon = package && package->GetType() == PACKAGE_TYPE::kUseWeapon;
            started = usesWeapon ? false : EnterCombat_MiddleHigh(a_actor, a_target, a_group);

            if (high->reequipArmor) {
                ReequipArmor(a_actor, false);
                high->reequipArmor = false;
                high->reEquipArmorTimer = g_reequipArmorTimeSetting.value;
            }

            if (started) {
                bool againstPlayer = false;
                if (a_target) {
                    againstPlayer = a_target == g_playerActor;
                } else if (a_group) {
                    againstPlayer = a_group->HasTarget(ActorHandle(g_playerHandle));
                }
                if (againstPlayer && a_actor->objectReference->aiForm.HasAnAggroRadius()) {
                    a_actor->SetAngryWithPlayerFlag(true);
                }
                StopCurrentIdle(a_actor, false);
            }
        }
    } else if (middleHigh) {
        started = EnterCombat_MiddleHigh(a_actor, a_target, a_group);
    } else {
        started = EnterCombat_Low(a_actor, a_target, a_group);
    }
    return started;
}
