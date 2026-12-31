// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::DestroyMouseSprings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::grabSpring, PlayerCharacter::grabbedObject, PlayerCharacter::grabObjectWeight, PlayerCharacter::grabType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN OBSERVED; community names, local partial storage views adapted from the listing
// PlayerCharacter, Character, Actor, TESForm, TESObjectREFR, IAnimationGraphManagerHolder, BSHandleRefObject, NiPointer, BSPointerHandle, BSTSmallArray, BSTArrayBase, BSTSmallArrayHeapAllocator, bhkWorld, hkpRigidBody, hkpAction, hkpWorld, ahkpWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// PlayerFlags, PlayerCharacter::playerFlags, PlayerFlags::travelUseDoor, fastTraveling, overAutoAimTarget, showQuestItems, hasQueuedEquipAnim, escaping, forceQuestTargetRepath, sleeping, greetingPlayer, aiControlledToPos, aiControlledFromPos, aiControlledPackage, returnToLastKnownGoodPosition, isBeingChased, isInThirdPersonMode, target3DDistant, isInCombat, attemptedYieldInCurrentCombat, isLoading, shouldUpdateCrosshair, healthTutorialShown, magickaTutorialShown, staminaTutorialShown, goToJailQueued, isSprinting, isSungazing, dragonRideTargetLocked, everModded, servingJailTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESForm::AsReference2, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, sourceFiles is a plain pointer in this partial view
// BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, inline bodies reconstructed from the listing
// BSHandleRefObject::refCount, BSPointerHandle::handle: STANDIN GUESS(low) OBSERVED; local names and storage views adapted from the listing
// TESGrabReleaseEvent, TESGrabReleaseEvent::ref, TESGrabReleaseEvent::grabbed, ScriptEventSourceHolder, BSEventNotifyControl, BSAnimationGraphEvent, ProcessEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ScriptEventSourceHolder::grabReleaseEvent: STANDIN GUESS(low) OBSERVED; local member name for the event source at 0x580
// bhkMouseSpringAction::SetReferencedObject, bhkMouseSpringAction::AdjustRefCount, bhkMouseSpringAction::GetWorld1, bhkMouseSpringAction::GetWorld2, bhkMouseSpringAction::MoveToWorld, bhkMouseSpringAction::RemoveFromCurrentWorld, bhkMouseSpringAction::DecRefCount, hkpAction::world, hkpAction::island, hkpAction::userData, hkpAction::name, hkReferencedObject, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, partial views
// bhkMouseSpringAction::_refCount, bhkMouseSpringAction::referencedObject, hkpRigidBody::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN OBSERVED; community names, local storage and raw pointer views adapted from the listing
// _capacity, _local, _data, data, heap, local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Character::UpdateCachedValueData, Character::UpdateMovementSpeed, GetScriptEventSourceHolder, hkpUnaryAction::entity, hkpRigidBody::activate: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkMouseSpringAction: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpMouseSpringAction: STANDIN EXE_RTTI
// AutoMemContext: from bscore/AutoMemContext.h; BSTEventSource and BSTEventSink: from leaves/BSTEventSource.h and declarations/BSTEventSink.h; labelled there
// RemoveTracked, ResolveHandle17ebe0, Clear, LocalData, Allocator, NiPointer::ptr, PlayerFlags::general, PlayerFlags::movement, kActionMemoryContext, g_invalidHandle219e55c, bhkWorldLock, bhkWorldWriteLockGuard, bhkWorldWriteLockGuard::world, worldLock, LockForWrite, UnlockForWrite, bhkMouseSpringAction::cinfo: GUESS(low)
// Unk_*, Slot-like virtual declarations, unk*, a_*: GUESS(low); only the slots and members this unit uses have signatures
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/leaves/BSTEventSource.h"

class TESObjectREFR;
class bhkWorld;
class hkpWorld;
class hkpRigidBody;
struct BSAnimationGraphEvent;

const std::uint32_t kActionMemoryContext = 0x31;
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// The element count of an engine array.
struct BSTArrayBase
{
    ~BSTArrayBase();

    std::uint32_t _size;  // 00
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
struct BSTSmallArrayHeapAllocator
{
    union LocalData
    {
        void* heap;
        std::uint8_t local[InlineBytes];
    };

    // Returns the inline elements or the heap block.
    void* data() { return _local ? static_cast<void*>(_data.local) : _data.heap; }

    std::uint32_t _capacity : 31;  // 00
    std::uint32_t _local : 1;      // 00
    LocalData _data;               // 08
};

// An array that keeps up to Count elements inside itself.
template <class T, std::size_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
    using Allocator = BSTSmallArrayHeapAllocator<sizeof(T) * Count>;

public:
    // Returns the first element.
    T* data() { return static_cast<T*>(Allocator::data()); }
    void Clear(bool a_free);  // callee at 0x76a620
};
static_assert(sizeof(BSTSmallArray<void*, 4>) == 0x30, "four pointers fit in the small array");

// The counted base of objects that handles name.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Takes one reference.
    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);
    }

    // Releases one reference and deletes the object after the last one.
    void DecRefCount()
    {
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// A counted reference; copies retain the object and destruction releases it.
template <class T>
class NiPointer
{
public:
    // Constructs an empty pointer.
    NiPointer() : ptr(nullptr) {}

    // Takes a reference to the other pointer's object.
    NiPointer(const NiPointer& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    // Releases the referenced object when one is present.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Returns the raw pointer for member access.
    T* operator->() const { return ptr; }
    // Tests whether the pointer is nonnull.
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

// The number that stands for a counted object.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// The base of every form; only the primary slots through the reference cast are declared.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B();
    virtual const TESObjectREFR* AsReference2() const;  // 2C

    void*         sourceFiles;      // 08; plain pointer in this partial view
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The animation-graph base carried by every reference.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// An object placed in the world.
class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_source) override;

    std::uint8_t unk40[0x60];  // 40
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Points a_out at the object that the handle names.
bool ResolveHandle17ebe0(BSPointerHandle<TESObjectREFR>& a_handle, NiPointer<TESObjectREFR>& a_out);  // callee at 0x17ebe0

// The event sent when the player grabs or releases a reference.
struct TESGrabReleaseEvent
{
    // Retains the reference and records whether it was grabbed.
    TESGrabReleaseEvent(const NiPointer<TESObjectREFR>& a_ref, bool a_grabbed) : ref(a_ref), grabbed(a_grabbed) {}

    NiPointer<TESObjectREFR> ref;  // 00
    bool                     grabbed;  // 08
};
static_assert(sizeof(TESGrabReleaseEvent) == 0x10, "TESGrabReleaseEvent size");

// The script-facing event sources; only the grab-release source is placed here.
class ScriptEventSourceHolder
{
public:
    std::uint8_t unk000[0x580];  // 000
    BSTEventSource<TESGrabReleaseEvent> grabReleaseEvent;  // 580
};
static_assert(offsetof(ScriptEventSourceHolder, grabReleaseEvent) == 0x580, "grab-release source offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

// noinline: matched caller 0x772a90 binds this same TESGrabReleaseEvent SendEvent to 0x76dd70 in its public unit-symbols report; the pinned image makes the same call here
extern template void BSTEventSource<TESGrabReleaseEvent>::SendEvent(const TESGrabReleaseEvent* a_event);

// The lock of a physics world.
struct bhkWorldLock
{
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

class bhkWorld
{
public:
    std::uint8_t unknown00[0x430];  // 000
    bhkWorldLock* worldLock;        // 430
};
static_assert(offsetof(bhkWorld, worldLock) == 0x430, "bhkWorld::worldLock offset");

// Holds the world write lock for one activation.
struct bhkWorldWriteLockGuard
{
    // Acquires the world write lock when one is present.
    explicit bhkWorldWriteLockGuard(bhkWorld* a_world) : world(a_world)
    {
        if (world && world->worldLock) {
            world->worldLock->LockForWrite();
        }
    }

    // Releases the lock when one is present.
    ~bhkWorldWriteLockGuard()
    {
        if (world) {
            bhkWorldLock* const lock = world->worldLock;
            if (lock) {
                lock->UnlockForWrite();
            }
        }
    }

    bhkWorld* world;  // 00
};
static_assert(sizeof(bhkWorldWriteLockGuard) == 0x08, "world lock guard size");

// Havok's counted object and action bases, as far as the spring accesses them.
class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00
    virtual void DeleteThis();      // 01

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpRigidBody : public hkReferencedObject
{
public:
    void activate();  // callee at 0xb4aff0

    bhkWorld* world;  // 10
};
static_assert(offsetof(hkpRigidBody, world) == 0x10, "hkpRigidBody::world offset");

class hkpAction : public hkReferencedObject
{
public:
    bhkWorld*      world;     // 10
    void*          island;    // 18
    std::uint64_t  userData;  // 20
    const char*    name;      // 28
};
static_assert(sizeof(hkpAction) == 0x30, "hkpAction size");

class hkpUnaryAction : public hkpAction
{
public:
    hkpRigidBody* entity;  // 30
};
static_assert(offsetof(hkpUnaryAction, entity) == 0x30, "hkpUnaryAction::entity offset");

class hkpMouseSpringAction : public hkpUnaryAction
{
};

class ahkpWorld;

// The game wrapper of a Havok action; the slots through removal from the world keep their positions.
class bhkMouseSpringAction
{
public:
    virtual ~bhkMouseSpringAction();  // 00
    virtual void DeleteThis();        // 01
    virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26
    virtual hkpWorld* GetWorld1();                                   // 27
    virtual ahkpWorld* GetWorld2() const;                            // 28
    virtual bool MoveToWorld(bhkWorld* a_world);                     // 29
    virtual void RemoveFromCurrentWorld();                           // 2A

    // Releases one reference and deletes the action after the last one.
    void DecRefCount()
    {
        if (_InterlockedExchangeAdd(&_refCount, -1) == 1) {
            DeleteThis();
        }
    }

    long                _refCount;        // 08
    std::uint32_t       unk0C;            // 0C
    hkReferencedObject* referencedObject;  // 10
    void*               cinfo;            // 18
};
static_assert(sizeof(bhkMouseSpringAction) == 0x20, "bhkMouseSpringAction size");

// The actor part in front of the player's own members.
class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x210];  // 0A0
};
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

class Character : public Actor
{
public:
    void UpdateCachedValueData();  // callee at 0x692580
    void UpdateMovementSpeed();    // callee at 0x6ae230
};

// The single bits of the player.
struct PlayerFlags
{
    union
    {
        struct
        {
            std::uint8_t general;   // 0
            std::uint8_t unk01;     // 1
            std::uint8_t movement;  // 2
        };
        struct
        {
            bool travelUseDoor : 1; bool fastTraveling : 1; bool overAutoAimTarget : 1; bool showQuestItems : 1;
            bool unk0_4 : 1; bool hasQueuedEquipAnim : 1; bool escaping : 1; bool forceQuestTargetRepath : 1;
            bool unk1_0 : 1; bool unk1_1 : 1; bool sleeping : 1; bool unk1_3 : 1;
            bool unk1_4 : 1; bool unk1_5 : 1; bool greetingPlayer : 1; bool unk1_7 : 1;
            bool unk2_0 : 1; bool aiControlledToPos : 1; bool aiControlledFromPos : 1; bool aiControlledPackage : 1;
            bool returnToLastKnownGoodPosition : 1; bool isBeingChased : 1; bool unk2_6 : 1; bool unk2_7 : 1;
            bool isInThirdPersonMode : 1; bool unk3_1 : 1; bool unk3_2 : 1; bool unk3_3 : 1;
            bool target3DDistant : 1; bool isInCombat : 1; bool attemptedYieldInCurrentCombat : 1; bool unk3_7 : 1;
            bool isLoading : 1; bool shouldUpdateCrosshair : 1; bool unk4_2 : 1; bool healthTutorialShown : 1;
            bool magickaTutorialShown : 1; bool staminaTutorialShown : 1; bool goToJailQueued : 1; bool unk4_7 : 1;
            bool isSprinting : 1; bool isSungazing : 1; bool dragonRideTargetLocked : 1; bool everModded : 1; bool servingJailTime : 1;
        };
    };
};

// The player; only the grab members and the flags this function changes are named.
class PlayerCharacter : public Character
{
public:
    void DestroyMouseSprings();  // compared: 0x754110
    void RemoveTracked(std::int32_t a_index, TESObjectREFR* a_ref);  // callee at 0x756e50

    std::uint8_t unk2B0[0x5F8];  // 2B0
    BSTSmallArray<bhkMouseSpringAction*, 4> grabSpring;  // 8A8
    BSPointerHandle<TESObjectREFR> grabbedObject;        // 8D8
    float grabObjectWeight;                              // 8DC
    std::uint8_t unk8E0[0x224];  // 8E0
    std::uint32_t grabType;      // B04
    std::uint8_t unkB08[0xE0];   // B08
    PlayerFlags playerFlags;     // BE8
};
static_assert(offsetof(PlayerCharacter, grabSpring) == 0x8A8, "PlayerCharacter::grabSpring offset");
static_assert(offsetof(PlayerCharacter, grabbedObject) == 0x8D8, "PlayerCharacter::grabbedObject offset");
static_assert(offsetof(PlayerCharacter, grabObjectWeight) == 0x8DC, "PlayerCharacter::grabObjectWeight offset");
static_assert(offsetof(PlayerCharacter, grabType) == 0xB04, "PlayerCharacter::grabType offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");
static_assert(sizeof(PlayerCharacter) == 0xBF0, "PlayerCharacter size");
