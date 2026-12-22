// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Explosion: CRASHLOGGER_PDB(59818@2026.10.24)
// Explosion::StartSounds, ExplosionSoundHandle, ExplosionSoundDef, ExplosionSoundDesc, ExplosionAudioManager, ExplosionBaseForm, GetExplosionAudioManager, baseForm40, posX, posY, posZ, sound1, sound2, soundDesc1, soundDesc2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ExplosionSoundHandle
{
    void Stop();                                         // 0xcc96a0
    void SetPosition(float a_x, float a_y, float a_z);   // 0xcc99c0
    void SetObjectToFollow(void* a_obj3D);               // 0xcc9bb0
    void Play();                                         // 0xcc95d0

    std::uint8_t unk00[0x0C];  // 00
};
static_assert(sizeof(ExplosionSoundHandle) == 0x0C, "ExplosionSoundHandle size");

struct ExplosionSoundDef
{
    std::uint8_t unk00[0x08];  // 00
};

struct ExplosionSoundDesc
{
    std::uint8_t      unk00[0x20];  // 00
    ExplosionSoundDef soundDef20;   // 20
};
static_assert(offsetof(ExplosionSoundDesc, soundDef20) == 0x20, "soundDef20 offset");

class ExplosionAudioManager
{
public:
    void BuildSoundDataFromDescriptor(
        ExplosionSoundHandle* a_handle, ExplosionSoundDef* a_def, std::uint32_t a_flags);  // 0xccb320
};

ExplosionAudioManager* GetExplosionAudioManager();  // 0xcca610

struct ExplosionBaseForm
{
    std::uint8_t        unk00[0xA0];  // 00
    ExplosionSoundDesc* soundDesc1;   // A0
    ExplosionSoundDesc* soundDesc2;   // A8
};
static_assert(offsetof(ExplosionBaseForm, soundDesc1) == 0xA0, "soundDesc1 offset");
static_assert(offsetof(ExplosionBaseForm, soundDesc2) == 0xA8, "soundDesc2 offset");

class Explosion
{
public:
    void  StartSounds();  // compared: 0x7e8440
    void* Get3D2();       // 0x2ebce0

    std::uint8_t         unk00[0x40];  // 00
    ExplosionBaseForm*   baseForm40;   // 40
    std::uint8_t         unk48[0x0C];  // 48
    float                posX;         // 54
    float                posY;         // 58
    float                posZ;         // 5C
    std::uint8_t         unk60[0x78];  // 60
    ExplosionSoundHandle sound1;       // D8
    ExplosionSoundHandle sound2;       // E4
};
static_assert(offsetof(Explosion, baseForm40) == 0x40, "baseForm40 offset");
static_assert(offsetof(Explosion, posX) == 0x54, "posX offset");
static_assert(offsetof(Explosion, posY) == 0x58, "posY offset");
static_assert(offsetof(Explosion, posZ) == 0x5C, "posZ offset");
static_assert(offsetof(Explosion, sound1) == 0xD8, "sound1 offset");
static_assert(offsetof(Explosion, sound2) == 0xE4, "sound2 offset");
