// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; momusdigital/f4_decomp@ac7151ed, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5; merged units of this project).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x689370 Actor::Move
// CI hash: 0x689370 ?Move@Actor@@UEAAPEAVbhkCharacterController@@MAEBUNiPoint3@@@Z
// Adapted bodies: Actor::Move was compared with the same function of the siblings, momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d8cd80.cpp:319 and momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/mobileobject.cpp:5656 (CC0-1.0); the order of the steps and the heading rotation made of two axes agree with them
// kNoSimFlag, kFadeRange, kResetPositionFlag, kFloatLevel, kSwimDepth, kRadiusToHeight, kLargestDrop, kHalfBack, the local names: GUESS(low)
#include "Actor_689370.h"

// Moves the actor for one frame.
bhkCharacterController* Actor::Move(float afDeltaTime, const NiPoint3& arDeltaMove)
{
    NiPoint3                      pos(data.location);
    bhkCharacterController* const controller = GetCharController();
    if (!loadedData) {
        if (controller) {
            controller->SetPosition(pos);
        }
        return nullptr;
    }

    NiPoint3 deltaMove = arDeltaMove;
    if (!deltaMove.IsOk()) {
        deltaMove = NiPoint3::ZERO;
    }
    const NiPoint3& angle = GetAngle();
    if (!angle.IsOk()) {
        SetRotation(NiPoint3::ZERO);
    }

    const bool            immobile = IsRaceImmobile() || actorState1.lifeState == ACTOR_LIFE_STATE::kState9;
    const bool            isPlayer = IsPlayer();
    const SIT_SLEEP_STATE sitSleepState = GetSitSleepState();
    const bool            hasRigidBody = controller && controller->GetHavokObject() && hkpGetRigidBody(controller->GetHavokObject()->GetCollidable());

    HandleBumps();

    MOVE_RESULTS result = MOVE_RESULT_NOT_MOVED;
    if (!immobile && HolderSlot0E() && !IsPlayer() && !IsSwimming() && !(parentCell && parentCell->IsOffLimits()) &&
        sitSleepState == SIT_SLEEP_STATE::kNormal) {
        Actor* target = nullptr;
        if (g_vats31a5720->mode == VATS::VATS_MODE::kKillCam && g_vats31a5720->GetCurrentCommand()) {
            target = g_vats31a5720->target;
        }
        if (target != this) {
            result = Function6be2f0(pos, deltaMove, sitSleepState);
            if (result != MOVE_RESULT_NOT_MOVED) {
                goto done;
            }
        }
    }

    if (controller) {
        hkpWorldObject* const havokObject = controller->GetHavokObject();
        if (havokObject) {
            if (hkpGetRigidBody(havokObject->GetCollidable())) {
                bhkCharRigidBodyController* const bodyController = static_cast<bhkCharRigidBodyController*>(controller);
                bhkCharacterRigidBody&            body = bodyController->charRigidBody;
                if (body.NeedsListener()) {
                    body.SetListener(bodyController);
                    body.Stop();
                }
            }
            bhkWorldObject* const worldObject = havokObject->userData;
            constexpr std::uint32_t kNoSimFlag = 1u << bhkCharacterController::kNoSimBit;
            if (worldObject && sitSleepState == SIT_SLEEP_STATE::kNormal && !(controller->flags & kNoSimFlag)) {
                CFilter filter = worldObject->GetCollisionFilter();
                if (filter.GetLayer() == CFilter::kLayerCharController && filter.HasNoCharacterCollision()) {
                    filter.ClearNoCharacterCollision();
                    Function66cea0(worldObject, filter);
                }
            }
        }
    }

    if (sitSleepState == SIT_SLEEP_STATE::kNormal) {
        if (controller && isPlayer) {
            if (immobile) {
                controller->flags |= bhkCharacterController::kImmobilePlayer;
            } else {
                controller->flags &= ~bhkCharacterController::kImmobilePlayer;
            }
        }
        if (controller && (!IsInRagdollState() || controller->GetWorldImpl())) {
            MoveData moveData(afDeltaTime, angle, deltaMove);
            if (!isPlayer) {
                NiAVObject* const object3D = Get3D2();
                if (object3D) {
                    const BSFadeNode* const fadeNode = object3D->AsFadeNode();
                    if (fadeNode) {
                        constexpr float kFadeRange = 0.8f;
                        moveData.update = fadeNode->IsInRange(GetWorldCamera65c480(), kFadeRange);
                    }
                }
            }
            if (controller->IsFlagSet(bhkCharacterController::kHeadingSpaceBit)) {
                const float heading = GetHeading(false);
                const NiMatrix3 rotation(GetRightAxis(heading), GetForwardAxis(heading), NiPoint3(0.0f, 0.0f, 1.0f));
                deltaMove = rotation * deltaMove;
                pos += deltaMove;
                NiPoint3 current;
                controller->GetPosition(current);
                deltaMove = pos - current;
                moveData.displacement = deltaMove * rotation;
            }
            if (controller->flags & bhkCharacterController::kPitchAndRoll) {
                constexpr std::uint32_t kResetPositionFlag = 1u << bhkCharacterController::kResetPositionBit;
                controller->flags &= ~kResetPositionFlag;
            }
            controller->pitchMult = g_setting20b6878.value * g_secondsSinceLastFrame3275608;
            if (deltaMove.SqrLength() > 0.0f) {
                moveData.speed = GetCurrentMovementSpeed();
            } else {
                moveData.speed = 0.0f;
            }
            if (immobile) {
                controller->MoveSimple(moveData, isPlayer);
            } else {
                const bool wasInAir = controller->context.getState() == kInAir || controller->context.getState() == kJumping ||
                                      controller->wantState == kJumping;
                NiPoint3   velocity;
                ToNiPoint3(controller->outVelocity, velocity);
                result = controller->Move(moveData);
                if (wasInAir) {
                    if (controller->context.getState() != kInAir && controller->context.getState() != kJumping) {
                        SetGraphVariable(FixedStrings::GetSingleton()->velocityZ, velocity.z);
                        if (IsPlayer()) {
                            g_playerControls31a5698->DoAction(kActionLand, ActionInput::kTryAction);
                        } else {
                            TESActionData actionData(ActionInput::kTryAction, this,
                                static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionLand)), nullptr);
                            actionData.Process();
                        }
                    } else {
                        ToNiPoint3(controller->outVelocity, velocity);
                        if (velocity.z <= 0.0f) {
                            if (IsPlayer()) {
                                g_playerControls31a5698->DoAction(kActionFall, ActionInput::kTryAction);
                            } else {
                                TESActionData actionData(ActionInput::kTryAction, this,
                                    static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionFall)), nullptr);
                                actionData.Process();
                            }
                        }
                    }
                }
                constexpr float kFloatLevel = 0.5f;
                if (IsPlayer() && controller->context.getState() == kSwimming && controller->swimFloatHeight < kFloatLevel) {
                    NiPoint3        swimPosition(data.location);
                    constexpr float kSwimDepth = 10.0f;
                    const float     lowest = GetWaterHeight() - kSwimDepth;
                    if (swimPosition.z < lowest) {
                        swimPosition.z = lowest;
                        SetPosition(swimPosition, true);
                    }
                }
            }
            if (controller->IsFlagSet(bhkCharacterController::kResetPositionBit)) {
                NiPoint3 topPosition;
                controller->GetPosition(topPosition);
                constexpr float kRadiusToHeight = 2.0f;
                topPosition.z += controller->QRadius() * kHavokToWorld * kRadiusToHeight;
                SetPosition(topPosition, true);
            }
            if (!controller->IsFlagSet(bhkCharacterController::kHeadingSpaceBit)) {
                controller->GetPosition(pos);
                if (!IsFlying()) {
                    if ((controller->flags & (1u << bhkCharacterController::kSupportedBit)) && !immobile) {
                        SetRotationZ(moveData.angle.z);
                    }
                    bool hit = false;
                    g_footIkSingleton->Function54abe0(this, &hit);
                    if (!g_tes32303b8->interiorCell && !controller->IsFlagSet(bhkCharacterController::kKeepHeightBit) && !hit) {
                        float landHeight = 0.0f;
                        g_tes32303b8->GetLandHeight(pos, landHeight);
                        constexpr float kLargestDrop = 30.0f;
                        if (landHeight - pos.z > kLargestDrop) {
                            pos.z = landHeight;
                            SetPosition(pos, true);
                        }
                    }
                }
            }
        } else {
            AdvancePosition(pos, GetHeading(false), deltaMove);
            if (controller) {
                controller->SetLinearVelocity(NiPoint3::ZERO);
            }
        }
    } else if (IsDead(false) && !immobile) {
        AdvancePosition(pos, GetHeading(false), deltaMove);
    }

    if (sitSleepState != SIT_SLEEP_STATE::kNormal) {
        MoveData moveData(afDeltaTime, angle, deltaMove);
        AdvancePosition(pos, GetHeading(false), deltaMove);
        if (controller) {
            controller->MoveSimple(moveData, false);
            // the quaternion takes half of the angle, turned the other way
            constexpr float    kHalfBack = -0.5f;
            const float        halfAngle = data.angle.z * kHalfBack;
            const float        sine = std::sin(halfAngle);
            const float        cosine = std::cos(halfAngle);
            const NiQuaternion halfTurn(cosine, 0.0f, 0.0f, sine);
            hkQuaternion       rotation;
            ToHkQuaternion(halfTurn, rotation);
            controller->SetRotation(rotation);
            controller->SetPosition(pos);
        }
    }

done:
    if (result == MOVE_RESULT_NOT_MOVED || (hasRigidBody && result == MOVE_RESULT_MOVED)) {
        const bhkCharacterMoveFinishEvent event(pos);
        static_cast<BSTEventSink<bhkCharacterMoveFinishEvent>*>(this)->ProcessEvent(&event, controller);
    }
    return controller;
}
