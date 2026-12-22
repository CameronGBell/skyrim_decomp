// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: adapted (BSSoundHandle::BSSoundHandle); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SlowTimeEffect, ScriptEffect: EXE_RTTI
// BSSoundHandle, soundID, assumeSuccess, state, activeSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, a_spell, a_effect: GUESS(low); the members are named by offset
// a_caster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, MagicItem, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three arguments pass through to the base
// Adapted bodies: BSSoundHandle::BSSoundHandle from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp:7 (MIT); the padding members are left out.
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class MagicItem;
class Effect;

// A handle to a playing sound; it starts without one.
struct BSSoundHandle
{
    BSSoundHandle() :
        soundID(static_cast<std::uint32_t>(-1)),
        assumeSuccess(false),
        state(0)
    {
    }

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// The base; its own layout is not spelled out.
class ScriptEffect
{
public:
    ScriptEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);
    virtual ~ScriptEffect();

    std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(ScriptEffect) == 0xA0, "ScriptEffect size");

// An effect that slows time.
class SlowTimeEffect : public ScriptEffect
{
public:
    SlowTimeEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);
    ~SlowTimeEffect() override;

    BSSoundHandle activeSound;  // A0
};
