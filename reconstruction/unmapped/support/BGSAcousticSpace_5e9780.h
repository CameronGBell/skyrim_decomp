// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// BGSAcousticSpace, BGSAcousticSpace::Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// AcousticAudioState, AcousticSoundHandle, AcousticSoundData, AcousticSoundForm, AcousticAudioManager, g_activeAcousticSpace, g_acousticAudioState, g_ambientSoundHandle, g_fadeOutDuration, g_environmentFadeDuration, g_fadeInDuration, SecondsToFadeTicks, GetAcousticAudioManager, Stop, Clear, FadeOut, FadeIn, SetEnvironment, BuildSound, skipFadeCount, soundData, loopingSound, environment: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct AcousticAudioState {
    std::uint8_t unk00[0x160];
    std::uint32_t skipFadeCount;
};
static_assert(offsetof(AcousticAudioState, skipFadeCount) == 0x160, "skipFadeCount offset mismatch");

struct AcousticSoundHandle {
    void Stop();
    void Clear();
    void FadeOut(std::uint16_t a_ticks);
    void FadeIn(std::uint16_t a_ticks);
};

struct AcousticSoundData {
    std::uint8_t unk00[0x08];
};

struct AcousticSoundForm {
    std::uint8_t unk00[0x20];
    AcousticSoundData soundData;
};
static_assert(offsetof(AcousticSoundForm, soundData) == 0x20, "soundData offset mismatch");

struct AcousticAudioManager {
    void SetEnvironment(AcousticSoundData* a_envData, std::uint32_t a_ticks);
    void BuildSound(AcousticSoundHandle* a_handle, AcousticSoundData* a_soundData, std::uint32_t a_flags);
};

std::uint16_t SecondsToFadeTicks(float a_seconds);
AcousticAudioManager* GetAcousticAudioManager();

class BGSAcousticSpace {
public:
    void Activate();

    std::uint8_t unk00[0x30];
    AcousticSoundForm* loopingSound;
    std::uint8_t unk38[0x08];
    AcousticSoundForm* environment;
};
static_assert(offsetof(BGSAcousticSpace, loopingSound) == 0x30, "loopingSound offset mismatch");
static_assert(offsetof(BGSAcousticSpace, environment) == 0x40, "environment offset mismatch");

extern BGSAcousticSpace* g_activeAcousticSpace;
extern AcousticAudioState* g_acousticAudioState;
extern AcousticSoundHandle g_ambientSoundHandle;
extern float g_fadeOutDuration;
extern float g_environmentFadeDuration;
extern float g_fadeInDuration;
