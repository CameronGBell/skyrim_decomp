// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; and through TESObjectREFR_1d9d90.h, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5bf800 ActorMagicCaster::GetEffectNode_140541EF0
// CI hash: 0x5bf800 ?GetEffectNode_140541EF0@ActorMagicCaster@@QEAAPEAVNiNode@@XZ
// Adapted bodies: none
#include "ActorMagicCaster_5bf800.h"

// The node the magic of this caster comes from. It is looked up by name in the actor's 3D once and then kept.
NiNode* ActorMagicCaster::GetEffectNode_140541EF0()
{
    if (!magicNode) {
        if (!actor->Get3D2()) {
            return nullptr;
        }
        // Only the player has a first person body.
        bool firstPerson;
        if (actor == g_actor31df300) {
            firstPerson = !actor->Is3rdPersonVisible();
        } else {
            firstPerson = false;
        }
        const BSFixedString& boneName = GetBoneNameForMagicNodeType(static_cast<MagicNodeType>(castingSource));
        NiAVObject* const    bone = GetBoneFromName(actor->Get3D1(firstPerson), boneName, true);
        if (bone) {
            magicNode = bone->AsNode();
        } else {
            magicNode = nullptr;
        }
    }
    return magicNode;
}
