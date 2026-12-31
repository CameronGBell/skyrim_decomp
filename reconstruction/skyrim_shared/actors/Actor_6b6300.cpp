// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and layouts; the image's run-time type information; merged units).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6b6300 Actor::ModifyAnimationUpdateData
// CI hash: 0x6b6300 ?ModifyAnimationUpdateData@Actor@@UEAAXAEAUBSAnimationUpdateData@@@Z
// frameLimit, root, property: GUESS(low)
#include "Actor_6b6300.h"

// Fills in what an update of the actor's animation graphs has to know about the actor.
void Actor::ModifyAnimationUpdateData(BSAnimationUpdateData& a_data)
{
    static float frameLimit = g_animVisibilityFrameLimitSetting.data.f;

    // A flying actor counts as visible even while its model is not.
    NiAVObject* const root = GetCurrent3D();
    a_data.unk2C = root && (TestBit(race->data.flags, RACE_DATA::kFliesBit) || !TestBit(root->flags, NiAVObject::kNotVisibleBit));
    if (!a_data.unk2C) {
        // One that was drawn a moment ago still does.
        BSLightingShaderProperty* const property = currentProcess ? currentProcess->GetLightingProperty() : nullptr;
        a_data.unk2C = property ? g_accumulatedFrameCount - property->lastAccumulatedFrameCount < frameLimit : false;
    }

    a_data.refr = this;
    a_data.unkFunctionPtr = Function6b2320;
    a_data.optionalEyePosition = Main::WorldRootCamera() ? &Main::WorldRootCamera()->world.translate : nullptr;
    a_data.updateFunctor = this;
    a_data.unk2D = g_animAsyncGenerateSetting.data.b && !IsInRagdollState();

    a_data.unk2A = a_data.unk2A || TestBit(boolFlags, kForceOneAnimgraphUpdate) || TestBit(boolFlags, kForceAnimGraphUpdate) ||
                   (HasKeywordHelper(static_cast<BGSKeyword*>(BGSDefaultObjectManager::GetSingleton()->GetDefaultObject(kUpdateDuringArchery))) &&
                    GetAttackState() == ATTACK_STATE_ENUM::kBowAttached);

    a_data.flags = 0;
    if (IsInRagdollState()) {
        a_data.flags = 0xFFFF;
    } else if (GetSitSleepState() == SIT_SLEEP_STATE::kIsSitting) {
        a_data.flags = static_cast<std::uint16_t>(g_sittingMinBoneUpdateSetting.data.i);
    } else if (TestBit(boolFlags, kForceIncMinBoneUpdate)) {
        a_data.flags = 3;
    }

    // The request for a single update is used up.
    boolFlags &= ~(1u << kForceOneAnimgraphUpdate);

    a_data.unk2B = Function6b13d0();
    a_data.unk2E = !RefrDispatcher::GetSingleton()->Function5503f0(CreateRefHandle()) && !IsOnMount();
}
