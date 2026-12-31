// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing, community declarations and CrashLogger PDB names only
// Adapted bodies: none known; the origin check reports no non-trivial resemblance
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x721c50 ActorProcess::ShowWeapon721c50
// CI hash: 0x721c50 ?ShowWeapon721c50@ActorProcess@@QEAAX_NAEBV?$BSTSmartPointer@VBipedAnim@@@@PEAVActor@@H@Z
#include "ActorProcess_721c50.h"

// Finds the node the weapon hangs from in the worn models.
static inline NiAVObject* FindWeaponNode(const BSTSmartPointer<BipedAnim>& a_biped)
{
    if (a_biped) {
        const FixedStrings* strings = FixedStrings::GetSingleton();
        NiAVObject*         root = a_biped->root;
        return root->LookupBoneNodeByName(strings->weapon, true);
    }
    return nullptr;
}

// Shows or hides the equipped weapon with its arrow and light nodes, then keeps its idle sound in step.
void ActorProcess::ShowWeapon721c50(bool a_show, const BSTSmartPointer<BipedAnim>& a_biped, Actor* a_actor, std::int32_t a_weaponSlot)
{
    if (!middleHigh) {
        return;
    }

    NiAVObject* weaponNode = nullptr;
    if (!a_biped) {
        weaponNode = middleHigh->unk148;
    } else {
        weaponNode = FindWeaponNode(a_biped);
    }

    NiAVObject* root = a_biped ? a_biped->root : nullptr;
    if (!root) {
        root = a_actor->Get3D2();
    }

    if (weaponNode) {
        NiAVObject* weaponModel = static_cast<NiNode*>(weaponNode)->children.GetAt(0);
        if (weaponModel && a_show) {
            weaponModel->SetAppCulled(false);
        }

        if (GetEquippedWeapon(false) || GetEquippedWeapon(true) || a_actor->IsWeaponDrawn()) {
            middleHigh->unk316 = a_show;
        }

        if (root) {
            NiAVObject* round = root->LookupBoneNodeByName(FixedStrings::GetSingleton()->nifRound, true);
            if (round) {
                if (middleHigh->bothHands && middleHigh->bothHands->GetCountDelta()) {
                    round->SetAppCulled(false);
                } else {
                    round->SetAppCulled(true);
                }
            }

            NiAVObject* light = root->LookupBoneNodeByName(FixedStrings::GetSingleton()->lightOn, true);
            if (light) {
                light->SetAppCulled(true);
            }
        }
    }

    a_actor->Function6c7cb0(a_weaponSlot);

    TESObjectWEAP* weapon = nullptr;
    if (middleHigh->rightHand && middleHigh->rightHand->object->formType == TESObjectWEAP::kWeaponForm) {
        weapon = static_cast<TESObjectWEAP*>(middleHigh->rightHand->object);
    }

    // NOTE: original tests a_actor for null here even though it was already dereferenced above.
    if (a_actor && !a_actor->IsDead(false) && weapon && weapon->idleSound) {
        BSSoundHandle sound;
        a_actor->extraList.GetWeaponIdleSound(sound);
        if (!sound.IsValid()) {
            const bool          inFirstPerson = a_actor == g_player3230778 && g_playerCamera31a5478->IsInFirstPerson();
            const std::uint32_t flags = inFirstPerson ? BSAudioManager::kFirstPersonSound : 0;
            BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(sound, *weapon->idleSound, flags);
            sound.assumeSuccess = true;
            sound.SetObjectToFollow(a_actor->Get3D2());
            sound.SetPosition(a_actor->positionX, a_actor->positionY, a_actor->positionZ);
        }

        const bool isPlaying = sound.IsPlaying();
        if (a_show) {
            if (!isPlaying) {
                sound.Play();
            }
        } else if (isPlaying) {
            sound.Stop();
        }
        a_actor->extraList.SetWeaponIdleSound(sound);
    }

    a_actor->Function692580();
}
