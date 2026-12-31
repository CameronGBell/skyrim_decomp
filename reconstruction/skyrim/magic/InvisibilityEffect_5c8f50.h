// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: InvisibilityEffect::FinishLoadGame is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_f_o2.cpp:988
// Adapted bodies: InvisibilityEffect::FinishLoadGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_f_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InvisibilityEffect, ValueModifierEffect, ActiveEffect: EXE_RTTI
// InvisibilityEffect::FinishLoadGame, ActiveEffect::target, ValueModifierEffect::actorValue, ActiveEffect::FinishLoadGame, ActiveEffect::Start, ValueModifierEffect::Start: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetInvisibilityMaxRefraction_1535c0, GetInvisibilityMinRefraction_1535d0: GUESS(low); GetInvisibilityMaxRefraction and GetInvisibilityMinRefraction in the Fallout 4 body, the addresses are added here
// BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the part used here is declared
// LoadedReference, LoadedReference::Function637520, BGSLoadFormBuffer::reference, Max, Min: GUESS(low); placeholders for the parts not used here and local names
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// MagicTarget: EXE_RTTI; through skyrim_shared/magic/MagicTarget.h
// ActorValueOwner::GetActorValue, Actor::SetRefraction, Actor::SetAlpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

enum class ActorValue : std::int32_t
{
};

// The reference that the loaded form belongs to.
class LoadedReference
{
public:
    Actor* Function637520();  // callee at 0x637520, declared only
};

class BGSLoadFormBuffer
{
public:
    std::uint8_t    unk00[0x28];  // 00
    LoadedReference reference;    // 28
};
static_assert(offsetof(BGSLoadFormBuffer, reference) == 0x28, "BGSLoadFormBuffer::reference offset");

class ActiveEffect
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buffer);  // 0A; callee at 0x5bc030, declared only
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Start();  // 14

    std::uint8_t unk08[0x48];  // 08
    MagicTarget* target;       // 50
    std::uint8_t unk58[0x38];  // 58
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    void Start() override;  // 14; callee at 0x5e72b0, declared only

    ActorValue actorValue;  // 90
};
static_assert(offsetof(ValueModifierEffect, actorValue) == 0x90, "ValueModifierEffect::actorValue offset");

class InvisibilityEffect : public ValueModifierEffect
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buffer) override;  // 0A; compared: 0x5c8f50
};

float GetInvisibilityMaxRefraction_1535c0();  // callee at 0x1535c0, declared only
float GetInvisibilityMinRefraction_1535d0();  // callee at 0x1535d0, declared only
