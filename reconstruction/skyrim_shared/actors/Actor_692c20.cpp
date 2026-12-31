// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x692c20 Actor::GetLookingAtLocation
// CI hash: 0x692c20 ?GetLookingAtLocation@Actor@@UEBA?AUNiPoint3@@XZ
// Adapted bodies: none.
#include "Actor_692c20.h"

// The point others look at: the look-at bone of the body, else the head bone, else a point near
// the top of the actor's height. The player's own body part data, when set, replaces the race's.
NiPoint3 Actor::GetLookingAtLocation() const
{
    NiPoint3    result(g_zeroPoint331c458.x, g_zeroPoint331c458.y, g_zeroPoint331c458.z);
    NiAVObject* bone = nullptr;

    BGSBodyPartData* bodyParts = nullptr;
    if (g_playerBodyPartData31e0180 && this == g_player31df300) {
        bodyParts = g_playerBodyPartData31e0180;
    }
    if (!bodyParts && race) {
        bodyParts = race->GetBodyPartData();
    }
    if (!bodyParts) {
        bodyParts = defaultBodyPartData;
    }

    NiAVObject* const root = Get3D2();
    if (bodyParts && root) {
        const BGSBodyPart* const lookAt = bodyParts->GetBodyPart(kLookAt);
        if (lookAt && lookAt->nodeName.value) {
            bone = NiAVObject::GetBoneFromName(root, lookAt->nodeName, true);
        }
        if (!bone) {
            const BGSBodyPart* const head = bodyParts->GetBodyPart(kHead);
            if (head && head->nodeName.value) {
                bone = NiAVObject::GetBoneFromName(root, head->nodeName, true);
            }
        }
    }

    if (bone) {
        result = bone->world.translate;
    } else {
        result.z += GetHeight() * kLookAtHeightFactor;
        result += location;
    }
    return result;
}
