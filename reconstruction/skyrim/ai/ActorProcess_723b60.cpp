// Source exposure: mixed (the pinned image listing; the 2013 linker map's names, CrashLogger PDB names, community declarations and merged units of this project through the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// state, ragdollVisitor, ragdoll, root, rootBone, centerBone, upperBone, direction, spineBone, angle, stopVisitor, stateManager, bodyParts, torsoPart, faceData, controller, position: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x723b60 ActorProcess::UpdateKnockState723b60
// CI hash: 0x723b60 ?UpdateKnockState723b60@ActorProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: none in this file; the header takes GetReal and ToNiPoint3 from bshavok/bhkCharRigidBodyController_1099c20.h
#include "ActorProcess_723b60.h"

// Moves an actor that was knocked down on to its next knock state: it falls, lies until its time is up and is then
// turned the way its body lies so that it can get up.
void ActorProcess::UpdateKnockState723b60(Actor* a_actor)
{
    if (!middleHigh) {
        return;
    }
    const KNOCK_STATE_ENUM state = a_actor->GetKnockState();
    if (state == KNOCK_STATE_ENUM::kNormal) {
        return;
    }

    GraphVisitor_6b7c40 ragdollVisitor;
    a_actor->Function6b7c40(ragdollVisitor);
    const bool ragdoll = ragdollVisitor.result;

    switch (state) {
    case KNOCK_STATE_ENUM::kQueued:
        if (!ragdoll) {
            NiAVObject* root = a_actor->Get3D2();
            NiNode* rootBone = static_cast<NiNode*>(a_actor->FindBone736190(root, FixedStrings::GetSingleton()->npcRoot.value));
            if (rootBone) {
                NiAVObject* centerBone = rootBone->children.ElementAt(0);
                NiAVObject* upperBone = a_actor->FindBone736190(centerBone, FixedStrings::GetSingleton()->npcHead.value);
                if (!upperBone) {
                    upperBone = NiAVObject::GetBoneFromName(centerBone, FixedStrings::GetSingleton()->npcNeck, true);
                }
                if (!upperBone) {
                    upperBone = NiAVObject::GetBoneFromName(centerBone, FixedStrings::GetSingleton()->npcSpine1, true);
                }
                if (upperBone) {
                    // from the center of the body to its head
                    NiPoint3 direction = upperBone->world.translate - centerBone->world.translate;
                    if (!GetController()->IsQuadruped()) {
                        NiAVObject* spineBone = a_actor->FindBone736190(root, FixedStrings::GetSingleton()->npcSpine.value);
                        // a two legged body that lies face up gets up the other way round
                        if (spineBone && Function106b620(spineBone, nullptr)) {
                            direction *= -1.0f;
                        }
                    }
                    const float angle = direction.GetPolarAngle();
                    a_actor->SetKnockState(KNOCK_STATE_ENUM::kNormal);
                    a_actor->SetRotationZ(angle);
                }
            }
            root->UpdateRigidConstraints(false, false, true);
            GraphVisitor_6b8190 stopVisitor;
            a_actor->Function6b8190(stopVisitor);
            a_actor->SetKnockState(KNOCK_STATE_ENUM::kGetUp);
        }
        a_actor->RemoveChange(4);
        a_actor->extraList.SetRagDollData(nullptr);
        break;
    case KNOCK_STATE_ENUM::kOut:
        if (a_actor->GetLifeState() == ACTOR_LIFE_STATE::kEssentialDown) {
            break;
        }
        // any other actor that is out waits for its time like one thrown by an explosion
    case KNOCK_STATE_ENUM::kExplode:
        if (!a_actor->IsDead(false) && !a_actor->IsParalyzed() && !(a_actor->CreateRefHandle() == g_player3230778->GetGrabbedObject()) &&
            (a_actor->Function69e080() || middleHigh->knockTimer <= 0.0f)) {
            if (IsTaskPoolRequired()) {
                g_taskQueue3242650->Function668380(a_actor);
            } else {
                a_actor->Function735c20(ragdoll);
            }
            middleHigh->knockTimer = 0.0f;
        } else {
            middleHigh->knockTimer -= g_secondsSinceLastFrame3275608;
        }
        break;
    case KNOCK_STATE_ENUM::kExplodeLeadIn:
    case KNOCK_STATE_ENUM::kOutLeadIn:
        if (!ragdoll) {
            BGSBodyPartData* bodyParts = a_actor->GetBodyPartData();
            if (bodyParts) {
                BGSBodyPart* torsoPart = bodyParts->GetBodyPart(BGSBodyPartData::kTorso);
                if (torsoPart->nodeName.value && NiAVObject::GetBoneFromName(a_actor->GetCurrent3D(), torsoPart->nodeName, true)) {
                    break;  // the body still has its torso bone, so it stays in the lead in
                }
            }
        }
        a_actor->PauseCurrentDialogue();
        middleHigh->knockTimer = g_explodeDownTimeSetting20a9c30.data.f;
        a_actor->SetKnockState(state == KNOCK_STATE_ENUM::kOutLeadIn ? KNOCK_STATE_ENUM::kOut : KNOCK_STATE_ENUM::kExplode);
        BSFaceGenAnimationData* faceData = a_actor->GetFaceGenAnimationData();
        if (faceData) {
            faceData->Function424410(true, false);
        }
        bhkCharacterController* controller = a_actor->GetCharController();
        if (controller) {
            controller->wantState = hkpCharacterStateType::kInAir;
            controller->ApplyWantedState();
            controller->flags &= ~kSupport;
            controller->fallTime = 0.0f;
            hkVector4 position;
            controller->GetPositionImpl(position, true);
            controller->fallStartHeight = ToNiPoint3(position, g_havokToGame17f423c).z;
            const hkpCharacterStateManager* stateManager = controller->context.stateManager;
            stateManager->GetState(controller->context.GetState())->Enter(controller);
        }
        break;
    }
}
