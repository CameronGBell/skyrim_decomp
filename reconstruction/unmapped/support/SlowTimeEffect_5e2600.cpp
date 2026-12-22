// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e2600 SlowTimeEffect::Func20_140562D30
// Adapted bodies: none
#include "SlowTimeEffect_5e2600.h"

// Computes the slow-time factor via entry points, applies it to the time manager, and plays the start sound.
void SlowTimeEffect::Func20_140562D30()
{
    float scale = g_defaultSlowTimeScale5e2600;
    Spell5e2600* const spell = spell40;
    HandleEntryPoint(0x46u, target50->GetOwnerActor(), spell, &scale);
    TimeMgr5e2600* const timeMgr = g_timeMgr5e2600;
    const float duration = GetDuration5bb0a0();
    timeMgr->Function808210(duration, scale);
    const float oldScale = scale74;
    scale74 = g_timeMgr5e2600->Function8082d0() * oldScale;
    PlaySound5e2600(BSAudioManager::Functioncca610(), &soundA0, &g_slowTimeSoundDesc5e2600, 0x802u);
    soundA0.Functioncc95d0();
    Function5dd4b0();
}
