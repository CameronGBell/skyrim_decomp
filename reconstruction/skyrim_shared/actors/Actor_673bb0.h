// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, Actor::CanFly: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, TESObjectREFR::Get3D1, MagicTarget, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValue, ActorValue::kHealth, ActorState, ActorState::actorState1, ActorState::actorState2, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetGraphVariableImpl3, BSTEventSink, BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl, BSEventNotifyControl::kContinue, BSAnimationGraphEvent, TESRace, NiAVObject, Actor, Actor::BOOL_FLAGS, Actor::BOOL_FLAGS::kBribedByPlayer, Actor::BOOL_FLAGS::kAttackOnSight, Actor::CalcArmorRating, Actor::currentProcess, Actor::intimidateBribeDayStamp, Actor::race, Actor::boolFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01 to Slot6E, Slot70 to SlotE5, HolderSlot01 to HolderSlot11, TESForm::gap08, TESObjectREFR::gap40, MagicTarget::gap08, Actor::gapD0, Actor::gap100, Actor::gap188, Actor::gap200, event, eventSrc, variableName, outValue, firstPerson, value: GUESS(low)
// RACE_DATA, RACE_DATA::Flag, RACE_DATA::Flag::kFlies, RACE_DATA::flags, TESRace::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings1544f0, FixedStrings1544f0::GetSingleton, FixedStrings1544f0::gap00, FixedStrings1544f0::unk3C0, RACE_DATA::gap00, TESRace::gap08, TestBit_673bb0, word, bit: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "TESObjectREFR_673bb0.h"

class TESRace;
class NiAVObject;
class Actor;

class ActorProcess
{
public:
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    enum class BOOL_FLAGS : std::uint32_t
    {
        kBribedByPlayer = 1u << 10,
        kAttackOnSight = 1u << 15
    };

    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SlotC3();
    virtual void SlotC4();
    virtual void SlotC5();
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual void SlotCF();
    virtual void SlotD0();
    virtual void SlotD1();
    virtual void SlotD2();
    virtual void SlotD3();
    virtual void SlotD4();
    virtual void SlotD5();
    virtual void SlotD6();
    virtual void SlotD7();
    virtual void SlotD8();
    virtual void SlotD9();
    virtual void SlotDA();
    virtual void SlotDB();
    virtual void SlotDC();
    virtual void SlotDD();
    virtual void SlotDE();
    virtual void SlotDF();
    virtual void SlotE0();
    virtual void SlotE1();
    virtual void SlotE2();
    virtual void SlotE3();
    virtual void SlotE4();
    virtual void SlotE5();
    virtual float CalcArmorRating();  // E6

    bool                        CanFly();


    std::uint8_t  gapD0[0x28];              // 0D0
    ActorProcess* currentProcess;           // 0F8
    std::uint8_t  gap100[0x84];             // 100
    std::int32_t  intimidateBribeDayStamp;  // 184
    std::uint8_t  gap188[0x70];             // 188
    TESRace*      race;                     // 1F8
    std::uint8_t  gap200[0x04];             // 200
    std::uint32_t boolFlags;                // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, intimidateBribeDayStamp) == 0x184, "Actor::intimidateBribeDayStamp offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class FixedStrings1544f0
{
public:
    static FixedStrings1544f0* GetSingleton();  // compared callee: 0x1544f0

    std::uint8_t  gap00[0x3C0];  // 000
    BSFixedString unk3C0;        // 3C0
};
static_assert(offsetof(FixedStrings1544f0, unk3C0) == 0x3C0, "FixedStrings1544f0::unk3C0 offset");

struct RACE_DATA
{
    enum class Flag : std::uint32_t
    {
        kFlies = 1u << 7
    };

    std::uint8_t  gap00[0x20];  // 00
    std::uint32_t flags;        // 20
};
static_assert(offsetof(RACE_DATA, flags) == 0x20, "RACE_DATA::flags offset");

class TESRace
{
public:
    virtual ~TESRace();  // 00

    std::uint8_t gap08[0xE0];  // 08
    RACE_DATA    data;         // E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");
