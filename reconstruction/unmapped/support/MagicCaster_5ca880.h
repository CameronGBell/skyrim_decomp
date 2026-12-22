// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MagicCaster, MagicCaster::Fire, MagicItem, BSSoundHandle, Stop, GetAVEffect, FinishCast, InterruptCast, PlayReleaseSound: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicCasterEffect, MagicCasterAudio, unknown00, sound, MagicCasterItemMethods, kind, unknown2A0, delivery, unknown2B0, reportFailure, methods, MagicCasterActor, apply, result, value, param, type, enabled, MagicCasterPlayer, MagicCasterMethods, cast, check, unknown58, actor, unknown68, dual, MagicCasterFailure, MagicCasterDelay, MagicCasterLookup, MagicCasterReason, reason, MagicCasterNotify, message, force, target, playSound, refund, item, MagicCasterLaunch, strength, MagicCasterPlay, cue, audio, unknown10, current, state, timer, unknown38, nextTime: GUESS(low)
#pragma once

#include <cstdint>

class MagicCaster;
class MagicItem;
class MagicCasterEffect;

class BSSoundHandle
{
public:
    bool Stop();
};

struct MagicCasterAudio
{
    std::uint8_t unknown00[0x18];
    BSSoundHandle sound;
};

struct MagicCasterItemMethods
{
    void (*unknown00[83])();
    unsigned (*kind)(MagicItem*);
    void (*unknown2A0)();
    unsigned (*delivery)(MagicItem*);
    void (*unknown2B0[7])();
    bool (*reportFailure)(MagicItem*);
};

class MagicItem
{
public:
    MagicCasterItemMethods* methods;
    MagicCasterEffect* GetAVEffect() const;
};

struct MagicCasterActor
{
    void apply(void* result, unsigned value, unsigned param, unsigned type, bool enabled);
};
extern MagicCasterActor* MagicCasterPlayer;

struct MagicCasterMethods
{
    void (*unknown00[9])();
    void (*cast)(MagicCaster*, bool, unsigned, MagicItem*);
    bool (*check)(MagicCaster*, MagicItem*, bool, float*, unsigned*, bool);
    void (*unknown58)();
    MagicCasterActor* (*actor)(MagicCaster*);
    void (*unknown68[9])();
    bool (*dual)(MagicCaster*);
};

struct MagicCasterFailure
{
    std::uint8_t unknown00[0x14];
    unsigned value;
};

float MagicCasterDelay();
MagicCasterFailure* MagicCasterLookup(unsigned kind);
const char* MagicCasterReason(unsigned reason);
void MagicCasterNotify(const char* message, const char* sound, bool force);

class MagicCaster
{
public:
    bool Fire(void* target, bool playSound);
    void FinishCast();
    void InterruptCast(bool refund);
    void PlayReleaseSound(MagicItem* item);
    bool MagicCasterLaunch(float strength, unsigned& result, void* target, bool, bool);
    void MagicCasterPlay(unsigned cue);

    MagicCasterMethods* methods;
    MagicCasterAudio* audio;
    std::uint8_t unknown10[0x18];
    MagicItem* current;
    unsigned state;
    float timer;
    std::uint8_t unknown38[8];
    float nextTime;
};
