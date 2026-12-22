// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5e9880 BGSAcousticSpace::Deactivate
// Adapted bodies: none
#include "BGSAcousticSpace_5e9880.h"

// Deactivates the current acoustic space, stopping or fading ambient audio and restoring default reverb parameters.
void BGSAcousticSpace::Deactivate(BGSAcousticSpace* a_space)
{
    if (g_acousticDisabled)
    {
        return;
    }

    if (g_activeAcousticSpace == nullptr)
    {
        return;
    }

    if (a_space != nullptr && a_space != g_activeAcousticSpace)
    {
        return;
    }

    if (g_acousticCameraState != nullptr && g_acousticCameraState->flag160 > 0u)
    {
        g_ambientSoundHandle.Stop();
        g_ambientSoundHandle.Clear();
    }
    else
    {
        const std::uint16_t fadeMs = SecondsToMillis(g_ambientFadeTime);
        g_ambientSoundHandle.FadeOutAndRelease(fadeMs);
    }

    AcousticReverbForm* defReverb = BGSDefaultObjectManager::GetDefaultObject(0x98u);
    if (defReverb != nullptr)
    {
        AcousticReverbBase* const reverb = defReverb;
        BSAudioManager::GetSingleton()->SetReverb(reverb, SecondsToMillis(g_reverbFadeTime));
    }

    g_activeAcousticSpace = nullptr;
}
