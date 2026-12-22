// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, Actor::GetActorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, TESObjectREFR::Get3D1, MagicTarget, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValue, ActorValue::kHealth, ActorState, ActorState::actorState1, ActorState::actorState2, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetGraphVariableImpl3, BSTEventSink, BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl, BSEventNotifyControl::kContinue, BSFixedString, BSAnimationGraphEvent, TESRace, NiAVObject, ActorMover, Actor, Actor::BOOL_FLAGS, Actor::BOOL_FLAGS::kBribedByPlayer, Actor::BOOL_FLAGS::kAttackOnSight, Actor::CalcArmorRating, Actor::currentProcess, Actor::intimidateBribeDayStamp, Actor::race, Actor::boolFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6a5040, BSFixedString::dataPtr, Slot01 to Slot6E, Slot70 to SlotE5, HolderSlot01 to HolderSlot11, TESForm::gap08, TESObjectREFR::gap40, MagicTarget::gap08, Actor::gapD0, Actor::gap100, Actor::gap188, Actor::gap200, event, eventSrc, variableName, outValue, firstPerson, value: GUESS(low)
// PathingRequestFlyLand: EXE_RTTI
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequest, PathingRequest::GetTypeId, PathingRequest::refCount, PathingRequest::gap0C, PathingRequestFlyLand::Function4f6ed0, PathingRequestFlyLand::unk138, ActorMover::Function792040, outRequest, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESForm;
class TESRace;
class NiAVObject;
class ActorMover;
class Actor;

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

enum class ActorValue : std::uint32_t
{
    kHealth = 24
};

class BSFixedString
{
public:
    const char* dataPtr;  // 00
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

    std::uint32_t               Function6a5040();

    ActorMover* GetActorMover();                                                       // compared callee: 0x6a5540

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

#include <intrin.h>

class PathingRequest
{
public:
    virtual ~PathingRequest();                // 00
    virtual std::uint32_t GetTypeId() const;  // 01

    long         refCount;      // 08
    std::uint8_t gap0C[0x12C];  // 0C
};
static_assert(offsetof(PathingRequest, refCount) == 0x08, "PathingRequest::refCount offset");
static_assert(sizeof(PathingRequest) == 0x138, "PathingRequest size");

class PathingRequestFlyLand : public PathingRequest
{
public:
    static std::uint32_t Function4f6ed0();  // compared callee: 0x4f6ed0

    std::uint32_t unk138;  // 138
};
static_assert(offsetof(PathingRequestFlyLand, unk138) == 0x138, "PathingRequestFlyLand::unk138 offset");

template <class T>
class BSTSmartPointer
{
public:
    // Initializes an empty smart pointer.
    BSTSmartPointer() : ptr(nullptr) {}

    // Releases the owned reference if non-null.
    ~BSTSmartPointer()
    {
        T* const object = ptr;
        // atomic refcount: the reference may be shared between threads
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            delete object;
        }
    }

    // Returns the underlying raw pointer.
    T* get() const { return ptr; }

    // Dereferences the owned object.
    T* operator->() const { return ptr; }

    // Returns true when holding a non-null pointer.
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

class ActorMover
{
public:
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // compared callee: 0x792040
};
