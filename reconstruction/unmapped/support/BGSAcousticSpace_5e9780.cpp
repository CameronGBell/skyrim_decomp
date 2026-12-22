// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5e9780 BGSAcousticSpace::Activate
// Adapted bodies: none.
#include "BGSAcousticSpace_5e9780.h"

// Transitions active ambient sound and audio environment settings to this acoustic space.
void BGSAcousticSpace::Activate()
{
    if (g_activeAcousticSpace == this) {
        return;
    }

    AcousticSoundForm* sound = loopingSound;
    if (g_acousticAudioState->skipFadeCount > 0u) {
        g_ambientSoundHandle.Stop();
        g_ambientSoundHandle.Clear();
    } else {
        g_ambientSoundHandle.FadeOut(SecondsToFadeTicks(g_fadeOutDuration));
    }

    AcousticSoundForm* env = environment;
    if (env != nullptr) {
        std::uint32_t envTicks = SecondsToFadeTicks(g_environmentFadeDuration);
        GetAcousticAudioManager()->SetEnvironment(&env->soundData, envTicks);
    }

    if (sound != nullptr) {
        GetAcousticAudioManager()->BuildSound(&g_ambientSoundHandle, &sound->soundData, 0x82u);
        g_ambientSoundHandle.FadeIn(SecondsToFadeTicks(g_fadeInDuration));
    }

    g_activeAcousticSpace = this;
}
