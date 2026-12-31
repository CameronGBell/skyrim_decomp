// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations shared by the units that include this header.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectREFR::Get3D1, MagicTarget, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValue, ActorValue::kHealth, ActorState, ActorState::actorState1, ActorState::actorState2, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetGraphVariableImpl3, BSTEventSink, BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl, BSEventNotifyControl::kContinue, BSAnimationGraphEvent, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01 to Slot6E, HolderSlot01 to HolderSlot11, TESForm::gap08, TESObjectREFR::gap40, MagicTarget::gap08, event, eventSrc, variableName, outValue, firstPerson, value: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "../../bscore/BSFixedString.h"

class NiAVObject;

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

enum class ActorValue : std::uint32_t
{
    kHealth = 24
};

static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                        // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* event, BSTEventSource<Event>* eventSrc);   // 01
};
static_assert(sizeof(BSTEventSink<void>) == 0x8, "BSTEventSink size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void HolderSlot01();              // 01
    virtual void HolderSlot02();              // 02
    virtual void HolderSlot03();              // 03
    virtual void HolderSlot04();              // 04
    virtual void HolderSlot05();              // 05
    virtual void HolderSlot06();              // 06
    virtual void HolderSlot07();              // 07
    virtual void HolderSlot08();              // 08
    virtual void HolderSlot09();              // 09
    virtual void HolderSlot0A();              // 0A
    virtual void HolderSlot0B();              // 0B
    virtual void HolderSlot0C();              // 0C
    virtual void HolderSlot0D();              // 0D
    virtual void HolderSlot0E();              // 0E
    virtual void HolderSlot0F();              // 0F
    virtual void HolderSlot10();              // 10
    virtual void HolderSlot11();              // 11
    virtual bool GetGraphVariableImpl3(const BSFixedString& variableName, bool& outValue) const;    // 12
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t gap08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct BSAnimationGraphEvent;

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual NiAVObject* Get3D1(bool firstPerson) const;  // 6F


    std::uint8_t gap40[0x60];  // 40
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t gap08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                      // 00
    virtual float GetActorValue(ActorValue value);   // 01
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");
