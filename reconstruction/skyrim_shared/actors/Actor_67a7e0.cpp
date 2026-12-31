// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; Fallout 4 and New Vegas sibling declarations for names through the header; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE names; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x67a7e0 Actor::Update
// CI hash: 0x67a7e0 ?Update@Actor@@UEAAXM@Z
// Adapted bodies: none
// kMaxDelta, kInWaterLevel, kSwimLevel, kUnderwaterLevel, kPackageContext, kSoundFlags, kSneakChangeAction, kSwimStateAction, SetRandomZRotation, the local names: GUESS(low)
#include "Actor_67a7e0.h"

// After this many seconds without an update the actor is only marked for a full one.
constexpr float kMaxDelta = 900.0f;

// How far an actor is in the water, from none to all of it.
constexpr float kInWaterLevel = 0.01f;
constexpr float kSwimLevel = 0.7f;
constexpr float kUnderwaterLevel = 0.875f;

constexpr std::uint32_t  kPackageContext = 0x70;
constexpr std::uint32_t  kSoundFlags = 0x11;
constexpr DEFAULT_OBJECT kSneakChangeAction = static_cast<DEFAULT_OBJECT>(59);
constexpr DEFAULT_OBJECT kSwimStateAction = static_cast<DEFAULT_OBJECT>(111);

// Sets a rotation about the vertical axis.
inline void SetRandomZRotation(NiMatrix3& a_matrix)
{
    const float angle = Function6c1190();
    const float sine = std::sin(angle);
    const float cosine = std::cos(angle);

    a_matrix.entry[0][0] = cosine;
    a_matrix.entry[0][1] = sine;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = -sine;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = 0.0f;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = 0.0f;
    a_matrix.entry[2][2] = 1.0f;
}

// Brings an actor near the player up to date for one frame: its face, sounds, sneaking, breath and swimming, the death it
// is going through, and the weapon it wants to draw or put away.
void Actor::Update(float a_delta)
{
    AIProcess* const                        process = currentProcess;
    NiAVObject* const                       root = Get3D2();
    const NiPointer<BSFaceGenAnimationData> face(GetFaceGenAnimationData());
    const bool                              inCombat = IsInCombat();
    TESObjectWEAP* const                    weapon = GetWeapon(false);
    BSSoundHandle                           attackSound;
    TESObjectCELL* const                    cell = parentCell;

    if (root && cell && cell->IsAttached()) {
        if (a_delta >= kMaxDelta) {
            if (process) {
                process->Function727240(true);
            }
        } else {
            if (TestBit(boolFlags, kStartBleedoutBit)) {
                if (IsInBleedout()) {
                    TESActionData actionData(0, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(kActionBleedoutStart)), nullptr);
                    actionData.Process();
                }
                boolFlags &= ~(1u << kStartBleedoutBit);
            }

            Function691b20();
            Function6b5520();

            bhkCharacterController* const controller = GetCharController();
            if (controller) {
                if (this != g_player3230778) {
                    NiPoint3 viewPoint;
                    g_playerCamera31a5478->Function8f89b0(viewPoint);
                    controller->Function1064c90(viewPoint, root);
                }

                // An attack that moves the actor passes through whom it is aimed at.
                if (IsAttacking() && IsMovementAnimationDriven()) {
                    const ActorHandle   targetHandle = currentCombatTarget;
                    const ActorPtr      target(targetHandle);
                    const std::uint32_t group = target ? target->GetCollisionFilter().GetSystemGroup() : 0;
                    controller->ignoresGroup = true;
                    if (group != controller->ignoredGroup) {
                        controller->unk314 = 0.0f;
                    }
                    controller->ignoredGroup = group;
                } else {
                    controller->ignoresGroup = false;
                    controller->unk314 = 0.0f;
                    controller->ignoredGroup = 0;
                }
            }

            if (currentProcess) {
                currentProcess->Function727550();
                if (actorState1.sitSleepState == SIT_SLEEP_STATE::kIsSleeping || actorState1.lifeState == ACTOR_LIFE_STATE::kUnconcious) {
                    if (face && !face->unk21A) {
                        face->Function424410(true, false);
                    }
                } else if (face && !IsDead(false) && face->unk21A) {
                    face->Function424410(false, false);
                }
            }

            if (!IsDead(false) && weapon && weapon->attackLoopSound) {
                if (IsAttacking() && actorState1.knockState == KNOCK_STATE_ENUM::kNormal) {
                    // asked a second time, as the attack state is not kept from the first
                    if (IsAttacking()) {
                        extraList.Function164b80(&attackSound);
                        if (!attackSound.IsValid()) {
                            NiAVObject* node = GetFireNode();
                            if (!node) {
                                node = Get3D2();
                            }
                            BSISoundDescriptor& descriptor = *weapon->attackLoopSound;
                            BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(attackSound, descriptor, 0);
                            attackSound.assumeSuccess = true;
                            attackSound.SetObjectToFollow(node);
                            attackSound.SetPosition(data.location.x, data.location.y, data.location.z);
                        } else if (!attackSound.IsPlaying()) {
                            attackSound.Play();
                        }
                        extraList.SetWeaponAttackSound(attackSound);
                    }
                } else {
                    extraList.Function164b80(&attackSound);
                    if (attackSound.IsPlaying()) {
                        attackSound.Stop();
                    }
                    extraList.SetWeaponAttackSound(attackSound);
                }
            }

            if (this != g_player3230778) {
                TESPackage* package = nullptr;
                if (currentProcess) {
                    package = currentProcess->GetPackageThatIsRunning();
                }
                bool              sneak = false;
                if (!inCombat) {
                    if (!package || (package->packData.packType != PACKAGE_TYPE::kUseItemAt && package->packData.packType != PACKAGE_TYPE::kUseWeapon)) {
                        if (currentProcess) {
                            currentProcess->Function6f6470();
                        }
                    }
                    const ActorPackage* const current = currentProcess->GetCurrentPackage();
                    if (IsForcedToSneak() || (current && TestBit(current->modifiedPackageFlag, ActorPackage::kAlwaysSneakBit)) ||
                        (IsPlayerTeammate() && g_player3230778->Function3ccaa0() && g_player3230778->Function749bd0(this))) {
                        sneak = true;
                    }
                } else if (combatController->unk34) {
                    sneak = true;
                }

                if (sneak != Function3ccaa0()) {
                    UpdateCachedValueData_1405ED420();
                    TESActionData actionData(2, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kSneakChangeAction)), nullptr);
                    actionData.Process();
                }
            }

            currentProcess->Function724370(this);
            ReferenceLight* const light = Function2e7560();
            if (light && light->light) {
                g_shadowSceneNode->TryQueueLightRemove(light->light);
            }
            g_flag331ec20 = false;

            if (controller && !g_ui219e5c0->GameIsPaused() && !IsDead(false)) {
                const float level = GetSubmergeLevel(data.location.z, cell);
                const bool  inWater = level >= kInWaterLevel;
                const bool  swims = level >= kSwimLevel;
                const bool  underwater = level >= kUnderwaterLevel;
                const float maxBreath = Function421400(50);
                const bool  entered = !TestBit(boolBits, kInWaterBit) && inWater;
                if (swims) {
                    controller->flags |= 1u << bhkCharacterController::kSwimmingFlagBit;
                } else {
                    controller->flags &= ~(1u << bhkCharacterController::kSwimmingFlagBit);
                }
                const bool wasUnderwater = TestBit(boolFlags, kUnderwaterBit);
                SetBoolBit(kInWaterBit, inWater);
                SetBoolFlag(kUnderwaterBit, underwater);

                if (wasUnderwater && !underwater) {
                    if (underWaterTimer >= g_surfacingTime20a8c30) {
                        SetBoolBit(kSurfacedBit, true);
                        if (currentProcess) {
                            currentProcess->QueueDialogueToSay(this, 7, 0x66, nullptr);
                        }
                    }
                    SetBoolFlag(kUnderwaterBit, false);
                }
                if (wasUnderwater && underwater) {
                    underWaterTimer += g_frameTime3275608;
                } else {
                    underWaterTimer = 0.0f;
                }

                if (CanBreathe(level, underwater)) {
                    currentProcess->SetBreathTimer(maxBreath);
                } else {
                    float       breath = currentProcess->Function6f5220();
                    const float frameTime = g_frameTime3275608;
                    breath -= frameTime;
                    if (breath < 0.0f) {
                        if (this == g_actor31df300) {
                            const float damage = GamePlayFormulas::SwimBreathDamage(static_cast<std::int32_t>(GetBaseActorValue(ActorValue::kHealth))) * frameTime;
                            DamageHealth(damage, nullptr, false);

                            BSSoundHandle drownSound;
                            extraList.Function164a40(&drownSound);
                            if (!drownSound.IsValid()) {
                                BSSoundHandle                 sound;
                                BGSSoundDescriptorForm* const descriptor = BGSSoundDescriptorForm::Function559a70(g_drowningSound191c430);
                                if (descriptor) {
                                    BSISoundDescriptor& soundDescriptor = *descriptor;
                                    BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(sound, soundDescriptor, kSoundFlags);
                                    if (Get3D1(false)) {
                                        sound.SetPosition(data.location.x, data.location.y, data.location.z);
                                        sound.SetObjectToFollow(Get3D2());
                                    }
                                    sound.Play();
                                }
                                drownSound = sound;
                                extraList.SetSound(drownSound);
                            }
                            Function69bc90(false, true);
                        }
                        breath = 0.0f;
                    } else if (this != g_player3230778) {
                        // Those who are not the player turn back while the breath still lasts to the surface.
                        breath = breath > maxBreath ? maxBreath : breath;
                        const float speed = Function692800(2, 0);
                        const float timeToSurface = (GetWaterHeight() - data.location.z) / speed * 1.5f + 1.0f;
                        if (breath < timeToSurface && !SwimsOnly()) {
                            TESPackage* const running = GetRunningPackage();
                            if (!running || running->packData.packType != PACKAGE_TYPE::kSurface) {
                                AutoMemContext    context(kPackageContext);
                                TESPackage* const package = TESPackage::CreatePackage(static_cast<std::uint32_t>(PACKAGE_TYPE::kSurface));
                                package->SetPackType(static_cast<std::uint32_t>(PACKAGE_TYPE::kSurface));
                                package->packData.packFlags |= TESPackage::kUnkFlags6;
                                PackageLocation location;
                                location.SetLocReference(this);
                                package->SetPackageLocation(&location);
                                package->CalculateProcedureType(nullptr);
                                PutCreatedPackage(package, true, true);
                            }
                        }
                    }
                    currentProcess->SetBreathTimer(breath);
                }

                bool walksOnWater;
                if (GetActorValue(ActorValue::kWaterWalking) == 0.0f) {
                    walksOnWater = false;
                    if (!Is3rdPersonVisible()) {
                        controller->swimFloatHeight = g_swimFloatHeight20b6e18;
                    } else {
                        controller->swimFloatHeight = 1.6f;
                    }
                    const bool swimming = DoGetMoveModeBits(kSwimMode);
                    if (swims) {
                        if (!swimming) {
                            Function6ae890(true);
                            controller->wantState = hkpCharacterStateType::kSwimming;
                            Function2efc00(true);
                            Function2efc00(false);
                            UpdateCachedValueData_1405ED420();
                        } else if (controller->GetState() == hkpCharacterStateType::kOnGround) {
                            controller->wantState = hkpCharacterStateType::kSwimming;
                        }
                        controller->fallStartHeight = 0.0f;
                    } else if (!swimming && controller->GetState() != hkpCharacterStateType::kSwimming) {
                        if (entered && controller->fallTime > 0.5f) {
                            const float speed = controller->fallSpeed;
                            if (speed < -1.0f) {
                                float volume = 1.0f;
                                if (speed > -50.0f) {
                                    volume = speed * -0.02f;
                                }
                                volume = volume * volume * volume;
                                if (Get3D2()) {
                                    BSSoundHandle splash;
                                    BSAudioManager::GetSingleton()->GetSoundHandleByName(&splash, g_splashSound191c448, kSoundFlags);
                                    if (!splash.IsPlaying()) {
                                        const NiPoint3& location = data.location;
                                        splash.SetPosition(location.x, location.y, location.z);
                                        splash.SetVolume(volume);
                                        splash.Play();
                                        if (cell->GetWaterType_2bf3e0() && !cell->GetWaterType_2bf3e0()->GetDangerous()) {
                                            NiPoint3 position = location;
                                            position.z = GetWaterHeight();
                                            NiMatrix3 rotation;
                                            SetRandomZRotation(rotation);
                                            SpawnParticle_4aeaf0(cell, 1.0f, g_splashModel_20a94e8, rotation, position, g_splashLargeScale_20a9500, 1, nullptr);
                                            Function5249c0(Get3D2()->worldBound.radius, location);
                                        }
                                    }
                                }
                            }
                        }
                    } else if (!TestBit(controller->flags, bhkCharacterController::kSupportBit) && controller->GetState() != hkpCharacterStateType::kInAir) {
                        if (!inWater) {
                            controller->wantState = hkpCharacterStateType::kInAir;
                        }
                    } else {
                        if (Function6ae890(false) && controller->GetState() != hkpCharacterStateType::kInAir) {
                            controller->wantState = hkpCharacterStateType::kOnGround;
                        }
                        if (currentProcess->Function7206c0(false)) {
                            Function2ef9e0(currentProcess->Function7206c0(false)->object, false);
                        }
                        if (currentProcess->Function7206c0(true)) {
                            Function2ef9e0(currentProcess->Function7206c0(true)->object, true);
                            UpdateCachedValueData_1405ED420();
                        } else {
                            if (currentProcess) {
                                InventoryChanges* const changes = MakeInventoryChanges();
                                if (changes->Function236bb0(race->data.shieldObject, true, false, false)) {
                                    currentProcess->Set3DUpdateFlag(1);
                                }
                            }
                            UpdateCachedValueData_1405ED420();
                        }
                    }
                } else {
                    walksOnWater = true;
                    controller->swimFloatHeight = 0.1f;
                    if (controller->GetState() == hkpCharacterStateType::kSwimming && loadedData->relevantWaterHeight == -FLT_MAX) {
                        loadedData->relevantWaterHeight = g_tes32303b8->GetWaterHeight(data.location, nullptr);
                    }
                    if (Function6ae890(swims)) {
                        UpdateCachedValueData_1405ED420();
                        if (controller->GetState() == hkpCharacterStateType::kSwimming && !inWater) {
                            controller->wantState = hkpCharacterStateType::kOnGround;
                            loadedData->relevantWaterHeight = -FLT_MAX;
                        } else if (controller->GetState() != hkpCharacterStateType::kSwimming && inWater && controller->fallSpeed < 1.0f) {
                            if (GetWaterHeight() == -FLT_MAX) {
                                loadedData->relevantWaterHeight = g_tes32303b8->GetWaterHeight(data.location, nullptr);
                            }
                            controller->wantState = hkpCharacterStateType::kSwimming;
                            TESActionData actionData(2, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kSwimStateAction)), nullptr);
                            actionData.Process();
                        }
                    }
                }

                if (inWater && !walksOnWater) {
                    TESWaterForm* const water = cell->GetWaterType_2bf3e0();
                    if (water && water->GetDangerous()) {
                        const float frameTime = g_frameTime3275608;
                        const float damage = water->damageForm.GetAttackDamage() * frameTime;
                        if (damage > 0.0f) {
                            DamageHealth(damage, nullptr, false);
                            Function69bc90(true, true);
                        }
                    }
                }
            }

            if (actorState1.lifeState == ACTOR_LIFE_STATE::kDying) {
                const float hoursDead = g_calendar21a05d0->GetHoursSince(currentProcess->deathTime);
                const bool  justDied = hoursDead < g_calendar21a05d0->GetTimeScale() * 0.0025f;
                NiAVObject* const body = Get3D2();
                if (body && body->AsNode()) {
                    StopMovement();
                }
                if (face && !face->unk21A) {
                    if (!currentProcess || !currentProcess->Function6f6ba0(0)->IsValid()) {
                        face->Function424410(true, false);
                    }
                }
                if (!justDied || !face || !face->unk217) {
                    Function1e5f50(true);
                }
            } else if (IsDead(false)) {
                if (currentProcess->GetGreetingTimer() == FLT_MAX) {
                    currentProcess->SetGreetingTimer(0.0f);
                }
                const float frameTime = g_frameTime3275608;
                currentProcess->SetGreetingTimer(currentProcess->GetGreetingTimer() - frameTime);
            }

            UpdateCombatData();
            const WEAPON_STATE weaponState = GetWeaponState();
            if (weaponState == WEAPON_STATE::kWantToDraw || weaponState == WEAPON_STATE::kWantToSheathe) {
                DrawWeaponMagicHands(GetWeaponState() == WEAPON_STATE::kWantToDraw);
            }

            if (unk27B_1) {
                Function6b72c0();
                unk27B_1 = false;
            }
        }
    }
}
