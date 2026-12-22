// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SlowTimeEffect, MagicTarget, MagicTarget::GetOwnerActor, HandleEntryPoint, BSAudioManager, BSSoundHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// Func20_140562D30, TimeMgr5e2600, Actor5e2600, Spell5e2600, SoundDesc5e2600, GetDuration5bb0a0, Function808210, Function8082d0, Functioncca610, PlaySound5e2600, Functioncc95d0, Function5dd4b0, g_defaultSlowTimeScale5e2600, g_timeMgr5e2600, g_slowTimeSoundDesc5e2600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor5e2600;
struct Spell5e2600;
struct SoundDesc5e2600;

extern const float g_defaultSlowTimeScale5e2600;
extern const SoundDesc5e2600 g_slowTimeSoundDesc5e2600;

struct MagicTarget
{
    Actor5e2600* GetOwnerActor();
};

void HandleEntryPoint(std::uint32_t entryPoint, Actor5e2600* actor, Spell5e2600* spell, float* value);

struct TimeMgr5e2600
{
    void Function808210(float duration, float scale);
    float Function8082d0();
};

extern TimeMgr5e2600* g_timeMgr5e2600;

struct BSSoundHandle
{
    void Functioncc95d0();
};

struct BSAudioManager
{
    static BSAudioManager* Functioncca610();
};

void PlaySound5e2600(BSAudioManager* audio, BSSoundHandle* handle, const SoundDesc5e2600* desc, std::uint32_t flags);

class SlowTimeEffect
{
public:
    void Func20_140562D30();
    float GetDuration5bb0a0();
    void Function5dd4b0();

    std::uint8_t unk00[0x40];    // 00
    Spell5e2600* spell40;        // 40
    std::uint8_t unk48[0x8];     // 48
    MagicTarget* target50;       // 50
    std::uint8_t unk58[0x1C];    // 58
    float scale74;               // 74
    std::uint8_t unk78[0x28];    // 78
    BSSoundHandle soundA0;       // A0
};
static_assert(offsetof(SlowTimeEffect, spell40) == 0x40, "spell40 offset");
static_assert(offsetof(SlowTimeEffect, target50) == 0x50, "target50 offset");
static_assert(offsetof(SlowTimeEffect, scale74) == 0x74, "scale74 offset");
static_assert(offsetof(SlowTimeEffect, soundA0) == 0xA0, "soundA0 offset");
