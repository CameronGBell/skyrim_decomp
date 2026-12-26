// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via the included skyrim_shared/forms/TESForm.h; community and Fallout 3 sibling declarations via the included gamebryo/nimain/NiAVObject.h; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6f22f0 AIProcess_6f22f0::RandomlyPlaySpecialIdles
// Adapted bodies: none.
#include "AIProcess_6f22f0.h"

// While the shared idle timer runs, lets a loaded actor that is not walking a path or sleeping play an idle action
// (guess: when its 3D is large enough for the high process range),
// then counts the time spent down from the timer.
void AIProcess_6f22f0::RandomlyPlaySpecialIdles(Actor_6f22f0* a_actor)
{
    if (!high || !(g_specialIdleTimer324418c > 0.0f) || !a_actor) {
        return;
    }
    if (a_actor->IsPathing() && !a_actor->IsMoving()) {
        return;
    }
    if (!a_actor->Get3D2() || a_actor->unk27C != 7) {
        return;
    }
    if (a_actor->sitSleepState == 0 && GetSitTargetHandle_725300().nativeHandle != g_invalidHandle219e55c) {
        return;
    }
    if (a_actor->sitSleepState == 7) {
        return;
    }
    if (a_actor == g_player3230778 && g_playerCamera31a5478->currentState != g_playerCamera31a5478->cameraStates[1]) {
        return;
    }
    g_specialIdleStart32441a8 = Unlockce43d0::Functionce43d0();
    g_specialIdleDelay32441b0 = static_cast<std::int64_t>(g_tickScale20ccad4 * 100.0f);
    float range = a_actor->Get3D2()->worldBound.radius * 0.015625f * g_unk_20a05f8;
    if (a_actor->unk1F8 && a_actor->unk1F8->unk128 >= 2) {
        range *= g_unk_20a0610;
    }
    if (!high->unk348 && range * range >= high->unk278) {
        TESPackage_6f22f0* package = GetPackageThatIsRunning();
        if (package && package->packType == 0x1C) {
            package = a_actor->extraList.GetPackage();
        }
        if (!package || (!package->unk48 && package->packType != 0x1A)) {
            if (!a_actor->IsPlayingIdle_674750() && !a_actor->IsParalyzed()) {
                SetupSpecialIdle(a_actor, kActionIdle, nullptr, true, false, nullptr);
            }
        }
    }
    const float elapsed = static_cast<float>(Unlockce43d0::Functionce43d0() - g_specialIdleStart32441a8) * g_unk_20ccad8;
    g_specialIdleTimer324418c -= elapsed;
}
