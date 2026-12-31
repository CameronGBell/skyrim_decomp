// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing with the shared BSSoundHandle constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SlowTimeEffect, ScriptEffect: EXE_RTTI
// activeSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, a_spell, a_effect: GUESS(low); the members are named by offset
// a_caster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, MagicItem, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three arguments pass through to the base
// Adapted bodies: The former BSSoundHandle constructor followed CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp (MIT). The constructor now comes from bsaudio/BSSoundHandle_164a40.h.
// BSSoundHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsaudio/BSSoundHandle_164a40.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bsaudio/BSSoundHandle_164a40.h"

class Actor;
class MagicItem;
class Effect;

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
