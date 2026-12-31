// Source exposure: mixed (the pinned image listing; the image's run-time type information and registered setting texts; CrashLogger PDB names and layouts; community declarations; Fallout 4 sibling names; short helpers that resemble sibling source, found after the draft; merged units of this project).
// Code origin: reconstructed from the pinned image listing; names as labelled in the header, which lists the adapted helper bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7756b0 PlayerCharacter::StartRangedKillCam7756b0
// CI hash: 0x7756b0 ?StartRangedKillCam7756b0@PlayerCharacter@@QEAAXPEAVMagicCaster@@_NPEAVTESObjectREFR@@1@Z
// Adapted bodies: none in this file; the header lists those of its inline helpers
#include "PlayerCharacter_7756b0.h"

// Looks for the actor a shot or spell of the player is about to kill and, when the tests in the VATS settings
// agree, queues the attack and starts the kill camera. A forced call skips the search and shows the given target.
void PlayerCharacter::StartRangedKillCam7756b0(MagicCaster* a_caster, bool a_force, TESObjectREFR* a_target, bool a_dualCast)
{
    if (g_vats31a5720->mode != VATS_MODE::kNone || bVATSDisable.data.b || IsOnMount()) {
        return;
    }
    TESObjectWEAP* const weapon = GetWeapon(false);
    if (!(a_caster && a_caster->currentSpell) && (!weapon || weapon->IsMelee()) && !a_force) {
        return;
    }
    if (g_global31dfd78->beastForm) {
        return;
    }

    bool            start = a_force;
    ObjectRefHandle targetHandle(nullptr);
    Actor*          targetActor = nullptr;

    bhkCharacterController* const controller = GetCharController();
    if (!a_force) {
        if (controller && controller->IsOnGround()) {
            NiPointer<Actor> target;
            ActorHandleList  combatTargets;
            g_combatManager3254a78->GetCombatTargets852300(g_player3230778, combatTargets);

            if (a_caster && a_caster->currentSpell) {
                float            healthLeft = 0.0f;
                float            damage = 0.0f;
                const bool       dualCasting = GetIsDualCasting();
                MagicItem* const spell = a_caster->currentSpell;
                const SpellKind  kind = GetSpellKind(spell);
                GetAutoAimTarget(target);

                if (kind == SpellKind::kArea) {
                    if (combatTargets.QSize() != 0 || bVATSMultipleCombatants.data.b) {
                        bool             killsAll = true;
                        NiPointer<Actor> nearest;
                        float            nearestDistance = kMaxAreaDistance;
                        for (std::uint32_t i = 0; i < combatTargets.QSize() && killsAll; ++i) {
                            ActorRefPtr actor(combatTargets[i]);
                            if (actor) {
                                if (actor->WouldSpellKill6d7160(this, spell, dualCasting, &healthLeft, &damage, true) || bVATSAllowNoKill.data.b) {
                                    if (!target) {
                                        const float distance = DistanceTo(actor);
                                        if (distance < nearestDistance) {
                                            nearestDistance = distance;
                                            nearest = actor;
                                        }
                                    }
                                } else {
                                    target = nullptr;
                                    nearest = nullptr;
                                    killsAll = false;
                                }
                            }
                        }
                        if (!target) {
                            target = nearest;
                        }
                        if (target) {
                            start = true;
                            targetActor = target->AsActor();
                            targetHandle = target->CreateRefHandle();
                        }
                    }
                } else if (combatTargets.QSize() <= 1 || bVATSMultipleCombatants.data.b) {
                    float aimRange = 0.0f;
                    if (spell) {
                        EffectSetting* const effect = spell->GetAVEffect();
                        if (effect) {
                            BGSProjectile* const projectile = effect->GetProjectile(dualCasting);
                            if (projectile) {
                                aimRange = ClampRange(projectile);
                            }
                        }
                    }
                    bool underCrosshair = false;
                    if (!target && kind != SpellKind::kStream) {
                        ObjectRefHandle pickHandle = g_crosshairPickData31e0b70->target;
                        if (pickHandle) {
                            ObjectRefPtr pick(pickHandle);
                            target = pick->AsActor();
                            underCrosshair = static_cast<bool>(target);
                        }
                        if (!target) {
                            UpdateAutoAimTarget(aimRange, false);
                            GetAutoAimTarget(target);
                            UpdateAutoAimTarget(0.0f, false);
                        }
                    }
                    if (target && !target->IsDead(false)) {
                        if ((!target->Function6cc970() && target->WouldSpellKill6d7160(this, spell, dualCasting, &healthLeft, &damage, false) &&
                                healthLeft <= 0.0f) ||
                            bVATSAllowNoKill.data.b) {
                            if (g_vats31a5720->Function8063a0(g_player3230778, target, nullptr) || !bVATSRangedSelective.data.b) {
                                if (kind == SpellKind::kStream) {
                                    Actor* const actor = target->AsActor();
                                    if (!actor || damage > actor->GetActorValue(ActorValue::kHealth) * kStreamHealthFactor) {
                                        target = nullptr;
                                    } else if (DistanceTo(target) > aimRange) {
                                        target = nullptr;
                                    }
                                } else if (kind == SpellKind::kOther && !underCrosshair) {
                                    // NOTE: with the projectile test ignored, a spell loses its target here, while a weapon below keeps it.
                                    if (target != g_player3230778->LaunchProjectile(target, spell, a_dualCast) || bVATSIgnoreProjectileTest.data.b) {
                                        target = nullptr;
                                    }
                                }
                                if (target) {
                                    start = true;
                                    targetActor = target->AsActor();
                                    targetHandle = target->CreateRefHandle();
                                }
                            }
                        }
                    }
                }
            } else if (weapon && weapon->IsRanged()) {
                if (combatTargets.QSize() <= 1 || bVATSMultipleCombatants.data.b) {
                    bool underCrosshair = false;
                    GetAutoAimTarget(target);
                    if (!target) {
                        ObjectRefHandle pickHandle = g_crosshairPickData31e0b70->target;
                        if (pickHandle) {
                            ObjectRefPtr pick(pickHandle);
                            target = pick->AsActor();
                            underCrosshair = static_cast<bool>(target);
                        }
                        if (!target) {
                            float                aimRange = 0.0f;
                            const TESAmmo* const ammo = GetCurrentAmmo();
                            BGSProjectile* const projectile = ammo ? ammo->GetProjectile() : nullptr;
                            if (projectile) {
                                aimRange = ClampRange(projectile);
                            }
                            UpdateAutoAimTarget(aimRange, true);
                            GetAutoAimTarget(target);
                            UpdateAutoAimTarget(0.0f, false);
                        }
                    }
                    if (target && !target->IsDead(false)) {
                        PlayerCharacter* const player = g_player3230778;
                        const float            drawTime = Function762090(&bowShots);
                        ActorValueOwner* const speedOwner = player;
                        if (ActorValueOwner::Get_bow_power(drawTime, speedOwner->Get_weapon_speed(weapon, false)) >= kFullDrawPower ||
                            weapon->GetWeaponType() != WEAPON_TYPE::kBow) {
                            if ((!target->Function6cc970() && g_vats31a5720->Function8061c0(target->AsActor())) || bVATSAllowNoKill.data.b) {
                                if (g_vats31a5720->Function8063a0(g_player3230778, target, weapon) || !bVATSRangedSelective.data.b) {
                                    if (underCrosshair || target == g_player3230778->LaunchProjectile(target, nullptr, false) ||
                                        bVATSIgnoreProjectileTest.data.b) {
                                        start = true;
                                        targetActor = target->AsActor();
                                        targetHandle = target->CreateRefHandle();
                                    }
                                }
                            }
                        }
                    }
                }
            } else if (combatTargets.QSize() <= 1 || bVATSMultipleCombatants.data.b) {
                targetActor = g_player3230778->Function6cc490();
                if (targetActor && g_vats31a5720->Function8061c0(targetActor)) {
                    start = true;
                }
            }
        }
        if (!start && !(bVATSForceRanged.data.b && targetActor)) {
            return;
        }
    }

    std::uint32_t action = ActionPoints::GetAttackAction(weapon ? weapon->weaponData.animationType : 0);
    if (a_caster && a_caster->currentSpell) {
        action = kSpellAction;
    }
    VATSCommand* const command = new VATSCommand();
    command->actionPoints = action;
    command->unk08 = true;
    command->targetHandle = targetActor ? targetActor->CreateRefHandle() : a_target ? a_target->CreateRefHandle() : targetHandle;
    if (action == kSpellAction && !GetIsDualCasting() && a_dualCast) {
        command->unk07 = true;
    }
    g_vats31a5720->AddCommand806840(command);

    ObjectRefPtr shown(command->targetHandle);
    float        pathTime = 0.0f;
    if (!a_force && !g_cameraPathManager31df558->GetCameraPathToPlay(this, shown, pathTime)) {
        g_vats31a5720->ClearCommandQueue();
    } else {
        g_vats31a5720->SetMode(VATS_MODE::kKillCam);
    }
}
