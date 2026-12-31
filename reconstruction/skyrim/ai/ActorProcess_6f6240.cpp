// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; sibling names; the image's run-time type information; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6f6240 ActorProcess::UpdateLipSynch
// CI hash: 0x6f6240 ?UpdateLipSynch@ActorProcess@@QEAAXPEBVLipSynchAnim@@PEAVActor@@@Z
// Adapted bodies: none.
#include "ActorProcess_6f6240.h"

// Moves the lips of the actor one step on: every phoneme target of its race is a variable of the behavior graph.
void ActorProcess::UpdateLipSynch(const LipSynchAnim* a_anim, Actor* a_actor)
{
    if (!high) {
        return;
    }

    const TESRace* const race = a_actor->race;
    std::uint32_t        target = race->GetPhonemeTargetCount();

    high->lipSynchTime += g_secondsSinceLastFrame3275608;
    const std::int32_t frame = static_cast<std::int32_t>(high->lipSynchTime * kLipSynchFramesPerSecond);

    while (target != 0) {
        --target;
        const float           weight = a_anim ? a_anim->GetPhonemeWeight(frame, target) : 0.0f;
        const BSFixedStringCS name(race->phonemeTargets[target]);
        a_actor->SetGraphVariableFloat(name, weight);
    }
}
