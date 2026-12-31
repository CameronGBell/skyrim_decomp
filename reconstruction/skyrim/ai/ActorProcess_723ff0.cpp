// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names; FNV and F4 sibling names; the pinned image listing; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x723ff0 ActorProcess::Function723ff0
// CI hash: 0x723ff0 ?Function723ff0@ActorProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: none in this file; those of the inline helpers are listed in the header
#include "ActorProcess_723ff0.h"

// Brings an actor that was knocked down back to its normal state: its body follows the animation again,
// the stored ragdoll pose is dropped, and a weapon change that the fall interrupted is asked for again.
void ActorProcess::Function723ff0(Actor* a_actor)
{
    if (!middleHigh || a_actor->GetKnockState() == KNOCK_STATE_ENUM::kNormal || a_actor->IsParalyzed()) {
        return;
    }

    NiAVObject*         root = a_actor->Get3D2();
    RagdollStateFunctor ragdollState;
    a_actor->VisitGraphs(ragdollState);
    if (ragdollState.ragdoll) {
        root->SetCollisionLayer(COL_LAYER::kBiped);
        NiAVObject::SetMotionType(root, MotionType::kKeyframed, true, false, true);
    } else {
        root->UpdateRigidConstraints(false, true, true);
        InitRagdollFunctor initRagdoll;
        a_actor->Function6b8190(initRagdoll);
    }

    BSTSmartPointer<BipedAnim> biped = a_actor->GetBiped1(false);
    if (biped) {
        biped->Function21aaa0();
    }

    a_actor->extraList.SetRagDollData(nullptr);
    a_actor->RemoveChange(TESObjectREFR::kHavokMoved);

    BSFaceGenAnimationData* faceData = a_actor->GetFaceGenAnimationData();
    if (faceData) {
        faceData->Function424410(false, false);
    }

    a_actor->SetKnockState(KNOCK_STATE_ENUM::kNormal);
    if (a_actor == g_actor31df300) {
        g_playerCamera31a5478->StopBleedoutMode(true);
    }

    // The weapon in the hand is shown again, for the player on both nodes that hold it.
    if (middleHigh->rightHand) {
        NiNode* weaponNode = middleHigh->weaponNode;
        if (weaponNode && middleHigh->unk317 && weaponNode->children.HasFirst()) {
            weaponNode->children.GetAt(0)->SetAppCulled(false);
            if (a_actor == g_actor31df300 && g_weaponNode32441b8 && g_weaponNode32441b8->children.GetSize() > 0) {
                NiAVObject* weapon = g_weaponNode32441b8->children.GetAt(0).get();
                if (weapon) {
                    weapon->SetAppCulled(false);
                }
            }
        }
    }

    const WEAPON_STATE weaponState = a_actor->ReplaceWeaponState(WEAPON_STATE::kDrawing, WEAPON_STATE::kWantToDraw);
    if (weaponState == WEAPON_STATE::kSheathing) {
        a_actor->ChangeWeaponState(WEAPON_STATE::kWantToSheathe);
    }
    a_actor->UpdateWeaponDrawRequest();
}
