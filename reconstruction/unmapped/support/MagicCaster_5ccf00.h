// Source exposure: mixed (the pinned image listing; community headers; the public Fallout 4 sibling sources identified by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// MagicCaster, MagicItem, EffectSetting, ActiveEffect, GetMagnitude, GetMagicTarget, Get3D2, GetActiveEffectList, formType, hostileCount, flags, primaryAV, duration, spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// WillKillTarget5ccf00, EffectNode5ccf00, GetHealth2ffba0, ScaleDamage6892f0, ActorValue5ccf00, kLongestTime, item, next, IsRecoverable, IsDetrimental, Slot<index>, unk<offset>: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a0aaa0.cpp:46 resembles EffectSetting::IsDetrimental (origin check, CC0-1.0)
// CheckWillKill: GUESS(low); descriptive name for the test
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem
{
public:
    std::uint8_t unk00[0x70];   // 00
    std::int32_t hostileCount;  // 70
};
static_assert(offsetof(MagicItem, hostileCount) == 0x70, "hostileCount offset");

enum class ActorValue5ccf00 : std::int32_t
{
    kHealth = 24
};

class EffectSetting
{
public:
    // Tells whether the effect ends with the loss it caused given back.
    bool IsRecoverable() const { return ((flags >> 1) & 1) != 0; }
    // Tells whether the effect lowers the value.
    bool IsDetrimental() const { return ((flags >> 2) & 1) != 0; }

    std::uint8_t     unk00[0x68];  // 00
    std::uint32_t    flags;        // 68
    std::uint8_t     unk6C[0x58];  // 6C
    ActorValue5ccf00 primaryAV;    // C4
};
static_assert(offsetof(EffectSetting, primaryAV) == 0xC4, "primaryAV offset");

class ActiveEffect
{
public:
    const EffectSetting* GetBaseObject() const;  // callee at 0x5bb090
    float                GetMagnitude() const;   // callee at 0x5bb0a0

    std::uint8_t unk00[0x40];  // 00
    MagicItem*   spell;        // 40
    std::uint8_t unk48[0x2C];  // 48
    float        duration;     // 74
};
static_assert(offsetof(ActiveEffect, duration) == 0x74, "duration offset");

// A place in the list of the effects on a target.
struct EffectNode5ccf00
{
    ActiveEffect*     item;  // 00
    EffectNode5ccf00* next;  // 08
};

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual EffectNode5ccf00* GetActiveEffectList();  // 07
};

// The reference that is hit.
class WillKillTarget5ccf00
{
public:
    virtual ~WillKillTarget5ccf00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual MagicTarget* GetMagicTarget();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void* Get3D2();  // 70

    static constexpr std::uint8_t kActorType = 0x3E;

    // The reference itself when it is an actor.
    WillKillTarget5ccf00* AsActor() { return formType == kActorType ? this : nullptr; }

    // For actors only.
    float GetHealth2ffba0();                                     // callee at 0x2ffba0
    // For actors only: what is left of a change of health after the resistances and the difficulty; a guess.
    float ScaleDamage6892f0(float a_change, float a_unk);        // callee at 0x6892f0

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(WillKillTarget5ccf00, formType) == 0x1A, "formType offset");

class MagicCaster
{
public:
    // The longest time, in seconds, for which the damage of an effect is counted.
    static constexpr float kLongestTime = 4.0f;

    // Guesses whether the effects of a spell on its target will kill it soon.
    bool CheckWillKill(WillKillTarget5ccf00* a_target, MagicItem* a_spell);  // compared: 0x5ccf00
};
