// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; sibling sources named by the origin check).
// Code origin: drafted from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69bba0 Actor::GetFaceGenAnimationData
// Adapted bodies: none
#include "Actor_69bba0.h"

// Returns the animation data of the actor's face; when the process holds none yet, it is looked up in the head model and handed to the process.
BSFaceGenAnimationData* Actor::GetFaceGenAnimationData()
{
    BSFaceGenAnimationData* animationData = nullptr;
    if (currentProcess) {
        animationData = currentProcess->GetFaceAnimationData();
        if (!animationData && race->HasFaceGenHead()) {
            FixedStrings*    strings = FixedStrings::GetSingleton();
            NiAVObject*      root = TESObjectREFR::Get3D2();
            BSFaceGenNiNode* head = CastToFaceGenNiNode(NiAVObject::GetBoneFromName(root, strings->bsFaceGenNiNodeSkinned, true));
            if (head) {
                animationData = head->animationData;
                currentProcess->SetFaceAnimationData(animationData);
            }
        }
    }
    return animationData;
}
