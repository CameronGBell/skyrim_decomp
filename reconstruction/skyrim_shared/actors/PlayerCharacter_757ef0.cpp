// Source exposure: mixed (the pinned image listing; community declarations; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the change of the horizontal part matches only under the fast floating-point recipe.
// 0x757ef0 PlayerCharacter::GetAdjustedAnimationDelta
// CI hash: 0x757ef0 ?GetAdjustedAnimationDelta@PlayerCharacter@@QEAA_NAEAUNiPoint3@@PEAVTESObjectREFR@@_N2@Z
// Adapted bodies: none
// PlayerCharacter::GetAdjustedAnimationDelta, UndoScale, a_delta, a_target, a_movement, a_turnWithRoot, a_ignoreHeight, actor, scale, inverse, origin, delta, body, names, root, rotation, written: GUESS(low)
#include "PlayerCharacter_757ef0.h"

// Takes the scale of a target that is sitting down, lying down or getting up out of the horizontal part of a movement.
static inline void UndoScale(NiPoint3& a_delta, TESObjectREFR* a_target)
{
    if (!a_target) {
        return;
    }

    const Actor* const actor = a_target->AsActor();
    if (!actor || !(actor->IsChangingSitState() || actor->IsChangingSleepState())) {
        return;
    }

    const float scale = a_target->GetScale();
    if (scale != 0.0f) {
        const float inverse = 1.0f / scale;
        a_delta.x *= inverse;
        a_delta.y *= inverse;
    }
}

// Stores how far the current animation moves the player, if asked turned with the root bone of the third-person body.
// The target's scale is taken out of it as above, and the height can be left out.
// Returns false and stores nothing when that bone is missing.
bool PlayerCharacter::GetAdjustedAnimationDelta(NiPoint3& a_movement, TESObjectREFR* a_target, bool a_turnWithRoot, bool a_ignoreHeight)
{
    const NiPoint3 origin = g_zeroPoint331c458;
    NiPoint3       delta = currentProcess->GetAnimationDelta();
    UndoScale(delta, a_target);
    if (a_ignoreHeight) {
        delta.z = 0.0f;
    }

    bool written = true;
    if (a_turnWithRoot) {
        NiAVObject* const         body = Get3D1(false);
        const FixedStrings* const names = FixedStrings::GetSingleton();
        const NiAVObject* const   root = NiAVObject::GetBoneFromName(body, names->npcRoot, true);
        if (root) {
            const NiMatrix3 rotation = root->local.rotate;
            TransformPoints_eded80(rotation, origin, 1, &delta, &a_movement);
        } else {
            written = false;
        }
    } else {
        a_movement = delta;
    }
    return written;
}
