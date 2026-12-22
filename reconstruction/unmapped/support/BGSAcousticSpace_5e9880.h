// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BGSAcousticSpace, BGSAcousticSpace::Deactivate, BSSoundHandle, BSSoundHandle::Stop, BSAudioManager, BGSDefaultObjectManager, BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24)
// AcousticCameraState, AcousticFormBase, AcousticReverbBase, AcousticReverbForm, Clear, FadeOutAndRelease, SecondsToMillis, GetSingleton, SetReverb, g_acousticDisabled, g_activeAcousticSpace, g_acousticCameraState, g_ambientSoundHandle, g_ambientFadeTime, g_reverbFadeTime, flag160, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSAcousticSpace;

struct AcousticCameraState
{
    std::uint8_t  unk00[0x160];  // 00
    std::uint32_t flag160;       // 160
};
static_assert(offsetof(AcousticCameraState, flag160) == 0x160, "AcousticCameraState::flag160 offset");

class BSSoundHandle
{
public:
    void Stop();                                    // external: 0xcc96a0
    void Clear();                                   // external: 0xcc9dd0
    void FadeOutAndRelease(std::uint16_t a_fadeMs); // external: 0xcc9ee0
};

class AcousticFormBase
{
public:
    virtual ~AcousticFormBase();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(AcousticFormBase) == 0x20, "AcousticFormBase size");

class AcousticReverbBase
{
public:
    virtual ~AcousticReverbBase();  // 00
};

class AcousticReverbForm : public AcousticFormBase, public AcousticReverbBase
{
};

class BGSDefaultObjectManager
{
public:
    static AcousticReverbForm* GetDefaultObject(std::uint32_t a_index);  // external: 0x154440
};

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();                                                      // external: 0xcca610
    void                   SetReverb(AcousticReverbBase* a_reverbParams, std::uint32_t a_fadeMs); // external: 0xcccf50
};

std::uint16_t SecondsToMillis(float a_seconds);  // external: 0xcd4860

extern bool                 g_acousticDisabled;     // external: 0x32119e0
extern BGSAcousticSpace*    g_activeAcousticSpace;  // external: 0x32119c8
extern AcousticCameraState* g_acousticCameraState;  // external: 0x219e5c0
extern BSSoundHandle        g_ambientSoundHandle;   // external: 0x20b4bc0
extern float                g_ambientFadeTime;      // external: 0x20b4aa8
extern float                g_reverbFadeTime;       // external: 0x20b4af0

// Acoustic space form that stops or fades out ambient sound and restores the default reverb on deactivation.
class BGSAcousticSpace
{
public:
    static void Deactivate(BGSAcousticSpace* a_space);  // compared: 0x5e9880
};
