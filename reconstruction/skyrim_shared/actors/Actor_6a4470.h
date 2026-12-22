// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, AIProcess, ActorValueOwner, BSFixedString, BSReadWriteLock, ExtraDataList, LockForRead, MagicTarget, RestoreActorValue, TESNPC, TESObjectARMO, TESForm, TESObjectREFR, TESRace, UnlockForRead: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseExtraList, BSReadLockGuard, ExtraDataType, GetActorValue, GetBaseActorValue, GetPermanentActorValue, IsAMount, IsDisabled, IsInvulnerable, ModActorValue, OBJ_REFR, SetBaseActorValue, _extraData, _lock, actorState1, boolFlags, currentProcess, data, extraList, formFlags, formID, kInteraction, movementController, objectReference, presence, race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorBase, Function1573e0, Function6a4470, Function6a5540, Functiona010d0, IVirtualMachine, MovementController6a4470, MovementTarget6a4470, Slot00 to SlotE5, gap08, gap10, gap18, gap20, gap48, gap90, gap98, gapA8, gapC0, gapCC, gap100, gap158, gap200, lock, lockCount, magicTarget, writerThread: GUESS(low)
// PathingRequestFlyTakeOff: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4f7960, Function792040, GetInterface, GetType, MovementInterface6a4470, PathingRequest6a4470, PathingRequestPtr6a4470, g_interfaceName3350988, ptr, refCount: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

namespace BSScript
{
    class IVirtualMachine;
}

class MovementController6a4470;
class MovementTarget6a4470;
class TESObjectARMO;
class TESRace;
class TESNPC;
class AIProcess;
struct BSFixedString;

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t writerThread;
    std::uint32_t lockCount;
};

class BSReadLockGuard
{
public:
    // Acquires the read lock for the duration of the scope.
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock)
    {
        lock->LockForRead();
    }

    // Releases the read lock if held.
    ~BSReadLockGuard()
    {
        if (lock)
        {
            lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lock;
};

struct BaseExtraList
{
    void* data;
    void* presence;
    void* gap10;
};

enum class ExtraDataType : std::uint32_t
{
    kInteraction = 0xA9
};

class ExtraDataList
{
public:
    bool Function1573e0(ExtraDataType a_type) const;

    // Checks whether the extra data list contains the given type under a read lock.
    bool HasType(ExtraDataType a_type) const
    {
        BSReadLockGuard guard(_lock);
        return Function1573e0(a_type);
    }

    BaseExtraList _extraData;
    mutable BSReadWriteLock _lock;
};

struct OBJ_REFR
{
    TESNPC* objectReference;
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool IsInvulnerable();
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(std::int32_t a_av);
    virtual float GetPermanentActorValue(std::int32_t a_av);
    virtual float GetBaseActorValue(std::int32_t a_av);
    virtual void SetBaseActorValue(std::int32_t a_av, float a_value);
    virtual void ModActorValue(std::int32_t a_av, float a_value);
    virtual void RestoreActorValue(std::uint32_t a_modifier, std::int32_t a_av, float a_value);
};

class TESForm
{
public:
    virtual void Slot00();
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
    virtual void Slot57(TESObjectARMO* a_armor, std::int32_t a_count, void* a_extraList, bool a_arg4, bool a_arg5, bool a_arg6);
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
    virtual void Slot6F();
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
    virtual void* Slot7F();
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

    std::uint64_t gap08;
    std::uint32_t formFlags;
    std::uint32_t formID;
    std::uint64_t gap18;
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");

class TESObjectREFR : public TESForm
{
public:
    std::uint64_t gap20[4];
    OBJ_REFR data;
    std::uint64_t gap48[5];
    ExtraDataList extraList;
    std::uint64_t gap90;
};

static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class ActorBase : public TESObjectREFR
{
public:
    std::uint64_t gap98;
    MagicTarget magicTarget;
    std::uint64_t gapA8[2];
};

static_assert(sizeof(ActorBase) == 0xB8, "ActorBase size");
static_assert(offsetof(ActorBase, magicTarget) == 0xA0, "ActorBase::magicTarget offset");

class Actor : public ActorBase, public ActorValueOwner
{
public:
    // Tests whether the actor reference is marked disabled (formFlags bit 11).
    bool IsDisabled() const
    {
        return ((formFlags >> 11) & 1) != 0;
    }

    // Tests whether this actor is flagged as a mount (boolFlags bit 1).
    bool IsAMount() const
    {
        return ((boolFlags >> 1) & 1) != 0;
    }

    void RestoreActorValue(std::int32_t a_av, float a_delta);
    MovementTarget6a4470* Function6a5540();
    bool Function6a4470();

    static void Functiona010d0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, Actor* a_target,
        float a_offsetX, float a_offsetY, float a_offsetZ,
        float a_angleX, float a_angleY, float a_angleZ,
        float a_catchUpRadius, float a_followRadius);

    std::uint64_t gapC0;
    std::uint32_t actorState1;
    std::uint32_t gapCC[11];
    AIProcess* currentProcess;
    std::uint64_t gap100[10];
    MovementController6a4470* movementController;
    std::uint64_t gap158[20];
    TESRace* race;
    std::uint32_t gap200;
    std::uint32_t boolFlags;
};

static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

struct BSFixedString
{
    const char* data;
};

class PathingRequest6a4470
{
public:
    virtual ~PathingRequest6a4470();
    virtual std::uint32_t GetType();

    volatile long refCount;  // volatile: atomic refcount decremented via _InterlockedExchangeAdd
};

static_assert(offsetof(PathingRequest6a4470, refCount) == 0x08, "PathingRequest6a4470::refCount offset");

class PathingRequestPtr6a4470
{
public:
    // Initializes an empty smart pointer.
    PathingRequestPtr6a4470() : ptr(nullptr) {}

    // Releases the held pathing request using atomic decrement.
    ~PathingRequestPtr6a4470()
    {
        PathingRequest6a4470* obj = ptr;
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1)  // atomic refcount decrement
        {
            delete obj;
        }
    }

    PathingRequest6a4470* ptr;
};

class MovementTarget6a4470
{
public:
    void Function792040(PathingRequestPtr6a4470* a_out);
};

class MovementInterface6a4470
{
public:
    virtual ~MovementInterface6a4470();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual std::int32_t Slot04(PathingRequestPtr6a4470* a_req);
};

class MovementController6a4470
{
public:
    virtual ~MovementController6a4470();
    virtual void Slot01();
    virtual void Slot02();
    virtual MovementInterface6a4470* GetInterface(const BSFixedString& a_name);
};

class PathingRequestFlyTakeOff
{
public:
    static std::uint32_t Function4f7960();
};

extern BSFixedString g_interfaceName3350988;
