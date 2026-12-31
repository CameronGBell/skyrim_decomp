// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; sibling symbol map names; Fallout 4, Fallout: New Vegas and Fallout 3 sibling sources; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Every local and constant of this file: GUESS(low)
// 0x6a9e50 Actor::KillImpl
// CI hash: 0x6a9e50 ?KillImpl@Actor@@UEAAXPEAV1@M_N1@Z
// Adapted bodies: none
#include "Actor_6a9e50.h"

static constexpr std::uint32_t kSoundFadeTime = 500;
static constexpr std::uint32_t kSelectedSpellCount = 4;
static constexpr std::size_t   kReviveLocationRefType = 34;
static constexpr std::size_t   kFallbackDeathAction = 94;
static constexpr std::size_t   kDeathAction = 95;
static constexpr std::uint32_t kActionPriority = 2;
static constexpr std::uint32_t kKillEntryPoint = 9;
static constexpr std::uint32_t kDeadCollisionLayer = 32;
static constexpr std::uint32_t kDynamicMotion = 1;
static constexpr std::uint32_t kPhysicsChange = 1u << 2;
static constexpr float         kHavokToWorld = 69.99125f;
static constexpr float         kBreathTime = 20.0f;

// Ends the life of the actor: it stops what the actor is doing, tells the fight, the crime and the story systems who killed it,
// and then plays its death or lets the body fall. An actor that may not die is left bleeding out instead.
void Actor::KillImpl(Actor* a_attacker, float, bool a_sendEvent, bool a_ragdollInstant)
{
    if (currentProcess) {
        currentProcess->Function727f40(false);
    }
    if (Function6cc970()) {
        Function6cc930();
        return;
    }
    if (IsDead(false)) {
        return;
    }
    if (IsChild() && this != g_player3230778) {
        return;
    }

    Function673f30();
    boolFlags &= ~kIsInKillMove;
    actorState2 &= ~kUnk13;
    if (a_attacker && a_attacker->IsPlayerTeammate() && (a_attacker != this || Function674030(a_attacker))) {
        a_attacker = g_player3230778;
    }
    Function687cd0(false);

    BSSoundHandle attackSound;
    extraList.GetWeaponAttackSound(attackSound);
    if (attackSound.IsPlaying()) {
        attackSound.FadeOutAndRelease(kSoundFadeTime);
    } else {
        attackSound.Functioncc9dd0();
    }
    extraList.SetWeaponAttackSound(attackSound);

    BSSoundHandle idleSound;
    extraList.GetWeaponIdleSound(idleSound);
    if (idleSound.IsPlaying()) {
        idleSound.FadeOutAndRelease(kSoundFadeTime);
    } else {
        idleSound.Functioncc9dd0();
    }
    extraList.SetWeaponIdleSound(idleSound);

    BSSoundHandle awakeSound;
    extraList.GetCreatureAwakeSound(awakeSound);
    awakeSound.Stop();
    awakeSound.Functioncc9dd0();
    extraList.SetCreatureAwakeSound(awakeSound);

    SetMurderAlarm(false);

    const ActorHandle    ownHandle = GetHandle();
    CombatManager* const combatManager = g_combatManager3254a78;
    for (std::uint32_t i = 0; i < combatManager->groupCount; ++i) {
        CombatGroup* const group = combatManager->groups[i];
        if (group) {
            for (std::uint32_t j = 0; j < group->memberCount; ++j) {
                const ActorHandle memberHandle = group->GetMembers()[j].memberHandle;
                const ActorRefPtr member(memberHandle);
                if (member && member != g_player31df300 && member->currentProcess) {
                    member->currentProcess->Function727c70(ownHandle);
                }
            }
        }
    }

    bool wasProvoked = false;
    if (currentProcess && currentProcess->Function6e9840()) {
        wasProvoked = true;
    }
    PauseCurrentDialogue();
    Function687080(false);
    if (currentProcess) {
        currentProcess->Function6f4b40();
        currentProcess->SetCrimeToReactTo(nullptr);
        currentProcess->ClearMuzzleFlashes();
        currentProcess->Function7211e0();
    }
    if (IsParalyzed()) {
        Get3D2()->UpdateRigidConstraints(false, true, true);
        GraphVisitor_6b8190 visitor;
        Function6b8190(visitor);
    }

    ObjectRefHandle deathTargetHandle = unk1F0;
    if (!deathTargetHandle) {
        BSTSmartPointer<RefrInteraction> interaction;
        if (Function6bdf20() && GetMountInteraction(interaction)) {
            NiPointer<Actor> rider;
            if (interaction->Function78c980(rider)) {
                const NiPoint3 place = rider->location;
                rider->GetCurrentProcess()->KnockExplosion(rider, place, 0.0f);
            }
            if (interaction->IsInteractionTarget(this)) {
                deathTargetHandle = interaction->target;
            } else {
                deathTargetHandle = interaction->actor;
            }
        }
        if (a_attacker) {
            deathTargetHandle = a_attacker->CreateRefHandle();
        }
    }
    const ObjectRefPtr deathTarget(deathTargetHandle);
    TESActionData      deathAction(kActionPriority, this, BGSDefaultObjectManager::GetSingleton()->GetObject<BGSAction>(kDeathAction), deathTarget);
    deathAction.flags = BGSActionData::kUnkFlag1;
    deathAction.Process();
    g_object3243338->Function7dc630(this);

    BSTSmartPointer<RagdollPenetrationUtil> ragdollUtil;
    if (currentProcess && currentProcess->GetRagdollPenetrationUtil(ragdollUtil)) {
        const std::uint32_t collisionGroup = GetCollisionFilterInfo() >> 16;
        ragdollUtil->Function105e8f0(Get3D2(), collisionGroup);
    }
    InterruptCast(false);
    for (std::uint32_t i = 0; i < kSelectedSpellCount; ++i) {
        RevertSelectedSpell(i, nullptr);
    }
    SetSelectedPower(nullptr);

    if (g_setting20b71e0.GetBool() && !Function674030(a_attacker)) {
        const std::uint32_t lifeState = actorState1 & kLifeStateMask;
        if (lifeState == kUnconcious || lifeState == kRestrained) {
            const float full = GetBaseActorValue(ActorValue::kHealth);
            const float recovery = g_setting20a9ab0.GetFloat();
            const float missing = recovery * full - GetActorValue(ActorValue::kHealth);
            RestoreActorValue(ACTOR_VALUE_MODIFIER::kDamage, ActorValue::kHealth, missing);
            return;
        }
        const TESPackage* const package = Function67f5b0();
        extraList.Function16eaf0(this);
        if (package && package->packType != TESPackage::kUnkType15) {
            Function687080(false);
        }
        if (currentProcess) {
            currentProcess->EndShout6fff70(true, false);
            currentProcess->SetBreathTimer(kBreathTime);
            const ObjectRefPtr furniture(currentProcess->Function725300());
            if (furniture) {
                furniture->Function2ff270(currentProcess->Function7253c0(), this, false, true);
            }
            if ((actorState1 & kSitSleepMask) != 0 && (actorState1 & kLifeStateMask) != kRestrained &&
                (actorState1 & kLifeStateMask) != kUnconcious && this != g_player31df300) {
                StopInteractingQuick(true);
            }
        }
        SetCurrentSceneActionComplete(0);
        SetLifeState693200(ACTOR_LIFE_STATE::kEssentialDown);
        Function6c7cb0(-1);
    } else {
        if (a_attacker && a_attacker == g_player31df300) {
            objectReference->TurnFriendsToFoes();
        }
        BGSScene* const scene = GetCurrentScene();
        if (scene) {
            SetCurrentSceneActionComplete(0);
            SetCurrentSceneActionComplete(1);
            scene->EvaluateProgressionFlag(this, 0, false);
        }
        if (a_attacker) {
            if (a_attacker == g_player31df300 && this != g_player31df300) {
                HandleEntryPoint38cff0(kKillEntryPoint, g_player3230778, this, this);
                if (g_vats31a5720->mode == VATS::kUnkMode4) {
                    ++g_vats31a5720->unk7C;
                }
            }
            if (!combatController || combatController->Function5610d0(a_attacker)) {
                if (wasProvoked || IsHostileByAggression(a_attacker)) {
                    SetMurderAlarm(false);
                } else if (GetCrimeFaction()) {
                    SetMurderAlarm(true);
                }
                if (a_attacker == g_player3230778) {
                    const std::int32_t reaction = GetFactionFightReaction(g_player3230778);
                    if ((reaction == 2 || reaction == 3) && IsUnk20()) {
                        SetMurderAlarm(false);
                    }
                }
            }
        }

        CombatGroup* const combatGroup = GetCombatGroup();
        if (combatGroup) {
            combatGroup->Function81afe0(this, a_attacker);
        }
        StopCombat();
        g_processLists219e570->RemoveAliveActor(GetHandle());
        if (currentProcess) {
            currentProcess->SetGreetingPlayer(false);
        }
        if (a_attacker && a_attacker->currentProcess) {
            const ActorRefPtr commander(a_attacker->currentProcess->GetCommandedActorHandle());
            if (commander) {
                a_attacker = commander;
            }
        }
        if ((actorState1 & kLifeStateMask) != kDying) {
            const ActorKill::Event event{ a_attacker, this };
            ActorKill::GetEventSource()->SendEvent(&event);
            if (a_attacker == g_player3230778 && IsMurderAlarm()) {
                g_player3230778->SetIsAMurderer();
            }
        }
        if (currentProcess) {
            const ObjectRefPtr furniture(currentProcess->Function725300());
            if (furniture) {
                furniture->Function2ff270(currentProcess->Function7253c0(), this, false, true);
            }
        }
        if (a_attacker) {
            myKiller = a_attacker->CreateRefHandle();
        } else {
            myKiller = ObjectRefHandle();
        }

        GraphVisitor_6b7c40 deathVisitor;
        Function6b7c40(deathVisitor);
        bool  actionProcessed = false;
        float deathTime = 0.0f;
        if (!deathVisitor.result) {
            ObjectRefHandle partnerHandle = unk1F0;
            if (!partnerHandle) {
                BSTSmartPointer<RefrInteraction> interaction;
                if (Function6bdf20() && GetMountInteraction(interaction)) {
                    partnerHandle = interaction->actor;
                    const ActorHandle handle = GetHandle();
                    if (partnerHandle.handle == handle.handle) {
                        partnerHandle = interaction->target;
                    }
                }
            }
            const ObjectRefPtr partner(partnerHandle);
            if (a_ragdollInstant) {
                Function671dc0(ReactionRequest_671dc0(partner));
            } else {
                TESActionData action(kActionPriority, this, BGSDefaultObjectManager::GetSingleton()->GetObject<BGSAction>(kDeathAction), partner);
                if (action.Process()) {
                    actionProcessed = true;
                    deathTime = Function5483d0(action.source);
                } else {
                    TESActionData fallback(kActionPriority, this, BGSDefaultObjectManager::GetSingleton()->GetObject<BGSAction>(kFallbackDeathAction), partner);
                    if (fallback.Process()) {
                        deathTime = Function5483d0(fallback.source);
                    }
                }
            }
        }

        if (currentProcess) {
            currentProcess->Function6fec80();
            if (currentProcess && currentProcess->IsHighProcess()) {
                if (this == g_player31df300 || g_count323042c == 0 ||
                    IsWithinDistance(g_player3230778, g_setting20a9c18.GetFloat())) {
                    currentProcess->Function6f47b0(this);
                }
            }
        }
        {
            const ObjectRefPtr killer(GetKillerHandle());
            const ObjectRefPtr dying(CreateRefHandle());
            GetScriptEventSourceHolder()->SendDeathEvent(dying, killer, false);
        }

        const std::uint32_t oldState = actorState1;
        NiAVObject* const   root = GetNiNode();
        SetLifeState693200(ACTOR_LIFE_STATE::kDying);
        if ((oldState & kLifeStateMask) != kReanimate) {
            AddDeathItems();
        }
        Function6c7cb0(-1);
        if (currentProcess && Function68b6b0()) {
            if (!SlotC5() ||
                (root && currentProcess && currentProcess->IsHighProcess() && !currentProcess->GetCommandedActorHandle() &&
                    g_combatManager3254a78->GetUnk5C() <= g_setting20b6950.GetUnsigned() &&
                    RandomNumber(0xFFFFFFFF) % 100 < g_setting20a8fe8.GetUnsigned())) {
                Function677c90();
            }
        }
        SetWeaponMagicDrawn(false);
        ActorEquipManager::GetSingleton()->EquipSpell(this, GetSelectedSpell(0), GetLeftHandEquip());
        ActorEquipManager::GetSingleton()->EquipSpell(this, GetSelectedSpell(1), GetRightHandEquip());
        ActorEquipManager::GetSingleton()->EquipShout(this, GetCurrentShout());
        if (IsAngryWithPlayer()) {
            g_player3230778->Function69cf00(true);
        }
        boolFlags &= ~kAngryWithPlayer;
        BSFaceGenAnimationData* const face = GetFaceGenAnimationData();
        if (face) {
            face->Function424410(true, false);
        }
        if (this == g_player31df300) {
            g_object219e5c0->Function116b3b0();
            g_playerCamera31a5478->Function8f9e40();
        }
        if (currentProcess) {
            currentProcess->ComputeLastTimeProcessed();
            currentProcess->SetDeathTime(static_cast<float>(g_calendar21a05d0->GetHoursPassed()));
        }
        TESForm* base = extraList.GetLeveledNPC();
        if (!base) {
            base = objectReference;
        }
        g_tes32303b8->Function1a4a30(base, 1);
        if (GetLocationRefType()) {
            SetFlag29b1f0(formID, 0, true);
            if (editorLocation && !editorLocation->unkEC) {
                if (GetLocationRefType() == BGSDefaultObjectManager::GetSingleton()->GetObject<BGSLocationRefType>(kReviveLocationRefType)) {
                    editorLocation->Function29a9c0(false, true);
                }
            }
        }
        if (IsTrespassing()) {
            extraList.Function16ea60();
        }

        hkVector4 velocity;
        velocity.quad = _mm_setzero_ps();  // starts without any motion
        if (GetCharController()) {
            GetCharController()->GetLinearVelocity(velocity);
        }
        if (this == g_player31df300) {
            bhkCharacterController* const controller = GetCharController();
            if (controller) {
                controller->flags |= bhkCharacterController::kUnk11;
            }
        } else {
            DetachCharController();
        }

        if (currentProcess && currentProcess->IsHighProcess() && root) {
            float fadeTime;
            if (a_ragdollInstant) {
                fadeTime = 0.0f;
            } else {
                fadeTime = g_setting20a0518.GetFloat();
                if (deathTime > fadeTime && !deathVisitor.result) {
                    fadeTime = deathTime;
                }
            }
            currentProcess->Function6f7080(fadeTime);
            if ((actorState1 & kSitSleepMask) != 0) {
                GraphVisitor_6b7e60 worldVisitor(parentCell ? parentCell->GetbhkWorld() : nullptr);
                Function6b7e60(worldVisitor);
                if (currentProcess) {
                    currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(), 0xFFFFFFFF);
                }
            }
            if (!actionProcessed && ((actorState1 & kKnockStateMask) == 0 || (actorState1 & kKnockStateMask) == kGettingUp) &&
                !HasNoKnockdowns()) {
                root->SetCollisionLayer(kDeadCollisionLayer);
                if (deathVisitor.result) {
                    GraphVisitor_555fd0 graphVisitor;
                    VisitGraphs(graphVisitor);
                    GraphVisitor_6b7b30 visitor7b30;
                    Function6b7b30(visitor7b30);
                    GraphVisitor_6b8080 visitor8080;
                    Function6b8080(visitor8080);
                    if (a_ragdollInstant) {
                        const ObjectRefPtr target(deathTargetHandle);
                        Function671dc0(ReactionRequest_671dc0(target));
                    } else {
                        boolFlags |= kForceAnimGraphUpdate;
                        deathAction.flags = BGSActionData::kUnkFlag2;
                        if (!deathAction.Process()) {
                            boolFlags &= ~kForceAnimGraphUpdate;
                        }
                    }
                } else {
                    boolFlags &= ~kShouldAnimGraphUpdate;
                    bhkNiCollisionObject* const collision = NiAVObject::FindCollisionObjectRecursive(root);
                    if (collision) {
                        collision->flags |= bhkNiCollisionObject::kUnkDeathFlags;
                    }
                    NiUpdateData updateData{ 0.0f, 0 };
                    root->Update(updateData);
                    root->SetMotionType(kDynamicMotion, true, true, true);
                }
                if (a_ragdollInstant) {
                    currentProcess->Function6ff230();
                    const float speed = velocity.Length3();
                    const float minimumSpeed = g_minimumVelocity3242790.Length3();
                    if (speed < minimumSpeed) {
                        NiAVObject::SetVelocityTree404d20(root, g_minimumVelocity3242790, false);
                    }
                    AddChange(kPhysicsChange);
                } else {
                    const float deathForce = currentProcess->GetDeathForce();
                    if (deathForce != g_setting20b7050.GetFloat()) {
                        const float forceScale = g_setting20a75c0.GetFloat();
                        DoWeaponKillForce(a_attacker, deathForce, forceScale, currentProcess->GetDeathForceDirection(), location, true, nullptr);
                        currentProcess->Function6ff230();
                    } else {
                        NiPoint3    push;
                        const float speed = velocity.Length3();
                        if (speed == 0.0f) {
                            const float heading = GetHeading(false);
                            const float sine = std::sinf(heading);
                            const float cosine = std::cosf(heading);
                            NiMatrix3   rotation;
                            rotation.SetZRotation(sine, cosine);
                            push = rotation * g_forward20ced58;
                        } else {
                            push.x = velocity.X() * kHavokToWorld;
                            push.y = velocity.Y() * kHavokToWorld;
                            push.z = velocity.Z() * kHavokToWorld;
                            UnitizeVector2b6540(push);
                        }
                        push *= g_setting20a7500.GetFloat();
                        NiAVObject::Function404e40(root, push, false);
                    }
                    AddChange(kPhysicsChange);
                }
            }
        } else {
            Function6a1170();
            boolBits |= kDead;
        }

        if (!IsMurderAlarm() && a_sendEvent && !objectReference->IsUnkFlag20()) {
            std::uint32_t relationshipRank = 0;
            if (a_attacker) {
                relationshipRank = g_rankMap209a548[TESNPC::GetRelationshipRankIndex(objectReference, a_attacker->objectReference)];
            }
            const BGSKillActorEvent event(this, a_attacker, GetCurrentLocation(), 0, relationshipRank);
            BGSStoryEventManager::GetSingleton()->AddEvent(event);
        }
        if (currentProcess) {
            currentProcess->Function727f00(false);
        }
    }

    if (g_setting20b68f0.GetBool()) {
        if (a_attacker) {
            PrintLine226b90(g_killedByFormat191c470, GetBaseObject()->fullName.GetFullName(), GetFormID(),
                a_attacker->GetBaseObject()->fullName.GetFullName(), a_attacker->GetFormID());
        } else {
            PrintLine226b90(g_killedFormat191c498, GetBaseObject()->fullName.GetFullName(), GetFormID());
        }
    }

    ScrapArray<hkRefPtr<SyncAnimation_550730>> animations;
    if (RefrDispatcher::GetSingleton()->Function550730(CreateRefHandle(), animations)) {
        for (std::uint32_t i = 0; i < animations.size; ++i) {
            animations[i]->Slot07();
        }
    }
}
