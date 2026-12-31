// Source exposure: mixed (community declarations through merged units; CrashLogger PDB names and layouts; the pinned image listing; the Fallout 4 sibling decompilation for the shape of the method only).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x747b90 PlayerCharacter::Set3D
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_f_o2.cpp:724 (PlayerCharacter::Set3D: the cleanup branch and base-call shape were adapted; the Skyrim calls and helpers come from the pinned image listing; CC0-1.0)
// Adapted bodies: the branch shape of PlayerCharacter::Set3D, after the sibling source above. The header includes the merged smart-pointer and BipedAnim helpers.
#include "PlayerCharacter_747b90.h"

// Gives the player a new 3D model or takes the model away. Without a model, the player's two bipeds and the audio
// overrides of the old models are released before the base class changes the reference, and the first-person state,
// the cached skeleton node and the cached model parts are cleared afterwards.
void PlayerCharacter::Set3D(NiAVObject* a_object, bool a_queue3DTasks)
{
    if (!a_object) {
        if (ShadowSceneNode* const scene = g_shadowSceneNode) {
            if (firstPerson3D) {
                scene->UpdateAlwaysRenderObject(firstPerson3D, true, true);
            }
            if (NiAVObject* p3D = Get3D1(false)) {
                scene->UpdateAlwaysRenderObject(p3D, true, true);
            }
            scene->RemoveLightAssociations(nullptr);
        }

        largeBiped.Reset();
        biped.Reset();

        BSAudioManager::GetSingleton()->RemoveOutputOverride(firstPerson3D);
        BSAudioManager::GetSingleton()->RemoveOutputOverride(TESObjectREFR::Get3D2());
    }

    Actor::Set3D(a_object, a_queue3DTasks);

    if (!a_object) {
        g_playerCamera31a5478->Function8f8e70();
        firstPerson3D = nullptr;
        g_firstPersonSkeleton3244aa8 = nullptr;
        std::memset(cachedNodes, 0, sizeof(cachedNodes));
    } else {
        Function76f7a0(firstPerson3D, TESObjectREFR::Get3D2());
    }
}
