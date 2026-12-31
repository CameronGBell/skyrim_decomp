// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a Fallout 4 sibling line named by the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// ActorProcess, Actor::GetActorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, TESObjectREFR::Get3D1, MagicTarget, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValue, ActorValue::kHealth, ActorState, ActorState::actorState1, ActorState::actorState2, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetGraphVariableImpl3, BSTEventSink, BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl, BSEventNotifyControl::kContinue, BSAnimationGraphEvent, TESRace, NiAVObject, ActorMover, Actor, Actor::BOOL_FLAGS, Actor::BOOL_FLAGS::kBribedByPlayer, Actor::BOOL_FLAGS::kAttackOnSight, Actor::CalcArmorRating, Actor::currentProcess, Actor::intimidateBribeDayStamp, Actor::race, Actor::boolFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6a5040, Slot01 to Slot6E, Slot70 to SlotE5, HolderSlot01 to HolderSlot11, TESForm::gap08, TESObjectREFR::gap40, MagicTarget::gap08, Actor::gapD0, Actor::gap100, Actor::gap188, Actor::gap200, event, eventSrc, variableName, outValue, firstPerson, value: GUESS(low)
// PathingRequestFlyLand: EXE_RTTI
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequest, PathingRequest::GetTypeId, PathingRequest::refCount, PathingRequest::gap0C, PathingRequestFlyLand::Function4f6ed0, PathingRequestFlyLand::unk138, ActorMover::Function792040, outRequest, ptr: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "TESObjectREFR_673bb0.h"

class TESRace;
class NiAVObject;
class ActorMover;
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
