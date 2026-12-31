// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; address library names; names from merged units; Fallout 4 sibling names, and one resemblance).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6cbee0 Actor::Function6cbee0
// CI hash: 0x6cbee0 ?Function6cbee0@Actor@@QEAAX_N0@Z
// Adapted bodies: BGSAttackData::IsLeftAttack from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BGSAttackData.cpp:5 (MIT); no other known, the header names one resemblance to a sibling helper
#include "Actor_6cbee0.h"

// Carries out one swing of a melee attack: pays its stamina, makes its noise and, when asked to, strikes the target.
// A perk can turn the swing into a sweep that also strikes every other actor within reach.
void Actor::Function6cbee0(bool a_leftHand, bool a_applyHit)
{
    if (!currentProcess) {
        return;
    }
    if (IsTaskPoolRequired()) {
        g_taskQueue3242650->Function668230(this, a_leftHand, a_applyHit);
        return;
    }

    if (g_vats31a5720->attacker && this == g_vats31a5720->attacker) {
        VATSCommand* const command = g_vats31a5720->GetCurrentCommand();
        if (command && command->remainingSwings) {
            --command->remainingSwings;
        }
    }

    // The process is looked up again after the calls above.
    if (currentProcess) {
        currentProcess->Function6f6670(1);
    }

    const NiPointer<BGSAttackData>& attackData = GetAttackData();
    TESObjectWEAP* weapon = GetWeaponInHand(a_leftHand);
    if (!weapon) {
        // With that hand empty, the attack itself says which hand it uses.
        if (const BGSAttackData* const attack = attackData) {
            weapon = GetWeaponInHand(attack->IsLeftAttack());
        }
    }

    if (attackData && !IsInvulnerable()) {
        if (attackData->data.IsPowerAttack()) {
            StartPowerAttackCoolDown();
        }
        const float cost = GetAttackStaminaCost(this, attackData);
        if (cost > 0.0f) {
            const float stamina = GetActorValue(ActorValue::kStamina);
            RestoreActorValue(ACTOR_VALUE_MODIFIER::kDamage, ActorValue::kStamina, -cost);
            // Running out of stamina holds back its return for as long as the missing part takes to come back.
            if (GetActorValue(ActorValue::kStamina) <= 0.0f && currentProcess) {
                const float rate = GetRegenRate6c4960(ActorValue::kStamina);
                currentProcess->SetActorValueRegenDelay(ActorValue::kStamina, (cost - stamina) / rate);
                if (this == g_player31df300) {
                    SendHUDMessage::FlashHudMenuMeter(ActorValue::kStamina);
                }
            }
        }
    }

    SetActionSoundValue(weapon ? weapon->GetSoundLevel() : GetActorBase()->GetSoundLevel());

    if (!a_applyHit) {
        return;
    }

    // In VATS the attacker strikes the target of its command.
    Actor* target = nullptr;
    if (g_vats31a5720->mode != VATS_MODE::kNone && g_vats31a5720->attacker && this == g_vats31a5720->attacker) {
        VATSCommand* const command = g_vats31a5720->GetCurrentCommand();
        if (command) {
            const ObjectRefPtr commandTarget(command->targetHandle);
            if (commandTarget) {
                target = commandTarget->As();
            }
        }
    }
    if (!target && g_vats31a5720->mode == VATS_MODE::kNone) {
        target = Function6cc490();
    }
    if (!target || target->IsGhost()) {
        target = Function6cd850();
        // An actor other than the player only strikes a found actor that is its combat target.
        if (this != g_player31df300 && target && !(target->CreateRefHandle() == GetCurrentCombatTarget())) {
            target = nullptr;
        }
    }
    if (target && target->IsGhost()) {
        target = nullptr;
    }

    float sweep = 0.0f;
    HandleEntryPoint(kSetSweepAttack, this, weapon, &sweep);
    if (sweep != 0.0f) {
        BGSAttackData* const      sweepAttack = attackData;
        const ProcessLists* const processLists = g_processLists219e570;
        for (std::uint32_t i = 0; i < processLists->highActorHandles.QSize(); ++i) {
            const ActorRefPtr actor(ReadAt(processLists->highActorHandles, i));
            if (actor && actor != target) {
                if (CombatUtilities::Function866600(this, actor, false, nullptr) <= GetAttackReach()) {
                    if (CombatUtilities::IsTargetWithinStrikeAngle(this, actor, data.location, actor->data.location, sweepAttack,
                            g_sweepAngleMultSetting20a4a28.data.f, nullptr, true)) {
                        Function6cd2f0(actor, nullptr, false);
                    }
                }
            }
        }
    }

    if (target) {
        Function6cd2f0(target, nullptr, a_leftHand);
        DispelAlteredStates(EffectArchetypes::ArchetypeID::kNone);
    } else if (attackData && attackData->data.attackSpell) {
        DoCombatSpellApply(attackData->data.attackSpell, nullptr);
    }
    if (combatController) {
        combatController->Function560f40(target);
    }
}
