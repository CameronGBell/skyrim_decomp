// Source exposure: mixed (community declarations; CrashLogger PDB names; public Fallout 4 sibling NiPointer helpers; F3/F4 sibling bodies the origin check flagged as similar, not opened; the pinned image listing; declarations of the included project header BSHandleRefObject.h and referenced project headers bhkCharProxyController_10976a0.h and BSPointerHandleLookup.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; NiPointer methods adapted from momusdigital/f4_decomp@ac7151ed include/NiPointer.h (CC0-1.0); Havok collidable layout after bshavok/bhkCharProxyController_10976a0.h; BSPointerHandleLookup::Lookup adapted from skyrim_shared/refs/BSPointerHandleLookup.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 (NiPointer copy constructor, Acquire, Release, ~NiPointer, operator=; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f4.cpp:181 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a00000_o2.cpp:5464 resembles AddByteOffset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiPointer::NiPointer(const NiPointer&), NiPointer::Acquire, NiPointer::Release, NiPointer::~NiPointer, NiPointer::operator= from momusdigital/f4_decomp@ac7151ed include/NiPointer.h (CC0-1.0); BSPointerHandleLookup::Lookup from skyrim_shared/refs/BSPointerHandleLookup.h (MIT).
// TESForm, TESBoundObject, TESObjectACTI, TESObjectREFR, Actor, BGSKeyword, OBJ_REFR, ScriptEventSourceHolder, BSTEventSource, sinks, pendingRegisters, pendingUnregisters, lock, notifying, SendEvent, TESTriggerEnterEvent, TESHavokUtilities, hkpWorldObject, hkpRigidBody, hkpTypedBroadPhaseHandle, hkpCollidable, GetOwner, ownerOffset, broadPhaseHandle, type, collisionFilterInfo, id, objectQualityType, shape, shapeKey, motion, parent, forceCollideOntoPpu, shapeSizeOnSpu, formType, objectReference, data, GetHandle, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, reset, get, a_handle, value_type, a_event, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsKnockedDown: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESHavokUtilities::FindCollidableRef, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// m_pObject, Acquire, Release, apObject, arPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::refCount: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
// Function406d80, TriggerEntry406d80, TriggerList406d80, TriggerTimer406d80, EventSinkAlloc406d80, EventSinkArray406d80, EventSpinLock406d80, CollisionFilterInfo, GetLayer, filter, ObjectRefHandle, ObjectRefHandlePtr, BSPointerHandleSmartPointer, HandleEntry, g_handleTable, BSPointerHandleLookup, Lookup, GetBGSKeyword, HasKeyword, IsDead, target, actionRef, a_keyword, a_notEssential, Function407110, GetElapsedSeconds, AddByteOffset, GetRigidBody, triggerEnterSource, g_triggerCooldown209e480, kRigidBody, kActivatorType, kActorCharacterType, kCharControllerLayer, kIndexMask, kAgeMask, kInUseBit, kIndexShift, flags, ptr, handle, capacity, size, owningThread, lockCount, list28, timer58, a_self, a_collidable, a_triggerRef, a_object, a_distance, a_ref, a_out, unk00, unk04, unk08, unk1B, unk30, unk000, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98, old, index, age, entry, result, filterInfo, ref, keywordOk, baseObj, keyword, actor, isBodyCollision, isDeadOrDown, threshold, enteredRef, events, event: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSHandleRefObject.h"

class BGSKeyword;
class TESObjectREFR;

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

// Reference-counting intrusive smart pointer.
template <class T>
class NiPointer
{
public:
    // Initializes an empty pointer.
    NiPointer() : m_pObject(nullptr) {}

    // Copies the pointer and retains a new reference.
    NiPointer(const NiPointer& arPtr) : m_pObject(arPtr.m_pObject) { m_pObject = Acquire(arPtr.m_pObject); }

    // Releases the held reference on destruction.
    ~NiPointer() { Release(m_pObject); }

    // Assigns a raw pointer, retaining the new object before releasing the old one.
    NiPointer& operator=(T* apObject)
    {
        if (m_pObject != apObject) {
            T* const old = m_pObject;
            m_pObject = Acquire(apObject);
            Release(old);
        }
        return *this;
    }

    // Clears the pointer and drops any held reference.
    void reset()
    {
        T* const old = m_pObject;
        if (old) {
            m_pObject = nullptr;
            old->DecRefCount();
        }
    }

    // Returns the raw pointer without altering reference counts.
    T* get() const { return m_pObject; }

    // Dereferences the held object.
    T* operator->() const { return m_pObject; }

    // Reports whether an object is currently held.
    explicit operator bool() const { return m_pObject != nullptr; }

protected:
    // Increments the reference count if non-null and returns the pointer.
    T* Acquire(T* apObject)
    {
        if (apObject) {
            apObject->IncRefCount();
        }
        return apObject;
    }

    // Decrements the reference count if non-null.
    void Release(T* apObject)
    {
        if (apObject) {
            apObject->DecRefCount();
        }
    }

    T* m_pObject;  // 00
};

// Weak handle identifying a reference in the handle table; user-defined copy ctor preserves hidden-pointer return ABI.
template <class T>
class BSPointerHandle
{
public:
    // Leaves handle uninitialized.
    BSPointerHandle() = default;

    // Copies the raw handle value.
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};

// Resolves a handle into a counted pointer using the global handle table.
class BSPointerHandleLookup
{
public:
    // Points a_out at the object named by a_handle, or clears a_out if stale or empty.
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

// Interface wrapper for out-of-line handle resolution at 0x17ed00.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00; called out of line here.
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Scoped smart pointer initialized from a pointer handle.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    // Resolves a_handle into this smart pointer on construction.
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

// Returns the address shifted by a signed byte offset.
inline void* AddByteOffset(const void* a_object, std::int32_t a_distance)
{
    return const_cast<char*>(static_cast<const char*>(a_object)) + a_distance;
}

// Base of Havok world objects.
class hkpWorldObject
{
};

// Partial view of a Havok rigid body.
class hkpRigidBody : public hkpWorldObject
{
};

// Collision filter word packed inside a Havok broad-phase handle.
struct CollisionFilterInfo
{
    // Extracts the 7-bit collision layer index.
    std::uint32_t GetLayer() const { return filter & 0x7Fu; }

    std::uint32_t filter;  // 00
};

// Broad-phase handle embedded in a Havok collidable.
struct hkpTypedBroadPhaseHandle
{
    std::uint32_t       id;                   // 00
    std::int8_t         type;                 // 04
    std::int8_t         ownerOffset;          // 05
    std::int8_t         objectQualityType;    // 06
    CollisionFilterInfo collisionFilterInfo;  // 08
};

// Partial view of a Havok collidable.
struct hkpCollidable
{
    static constexpr std::int8_t kRigidBody = 1;

    // Returns the owning Havok world object using the stored signed owner offset.
    hkpWorldObject* GetOwner() const { return static_cast<hkpWorldObject*>(AddByteOffset(this, ownerOffset)); }

    // Returns the owning rigid body if the broad-phase handle marks an entity, or null otherwise.
    hkpRigidBody* GetRigidBody() const { return broadPhaseHandle.type == kRigidBody ? static_cast<hkpRigidBody*>(GetOwner()) : nullptr; }

    const void*              shape;                // 00
    std::uint32_t            shapeKey;             // 08
    const void*              motion;               // 10
    const void*              parent;               // 18
    std::int8_t              ownerOffset;          // 20
    std::uint8_t             forceCollideOntoPpu;  // 21
    std::uint16_t            shapeSizeOnSpu;       // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;     // 24
};
static_assert(offsetof(hkpCollidable, ownerOffset) == 0x20, "hkpCollidable::ownerOffset offset");
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");
static_assert(offsetof(hkpCollidable, broadPhaseHandle) + offsetof(hkpTypedBroadPhaseHandle, collisionFilterInfo) == 0x2C, "collisionFilterInfo offset");

// Base record of game forms with virtual slots up to 0x4C8.
class TESForm
{
public:
    virtual ~TESForm();  // 00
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
    virtual bool HasKeyword(BGSKeyword* a_keyword) const;  // 48 (0x240)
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
    virtual bool IsDead(bool a_notEssential) const;  // 99 (0x4C8)

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Base form for placeable objects.
class TESBoundObject : public TESForm
{
};

// Activator base form providing an optional trigger filter keyword.
class TESObjectACTI : public TESBoundObject
{
public:
    BGSKeyword* GetBGSKeyword() const;  // callee at 0x279fa0
};

// Placement data holding the base object pointer of a reference.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Partial view of a placed object reference.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    ObjectRefHandle GetHandle();  // callee at 0x2f60c0

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// Partial view of an actor reference.
class Actor : public TESObjectREFR
{
public:
    bool IsKnockedDown() const;  // callee at 0x687a20
};

// Havok utility helpers for resolving collidables to placed references.
class TESHavokUtilities
{
public:
    static TESObjectREFR* FindCollidableRef(const hkpCollidable* a_collidable);  // callee at 0x404740
};

// Event payload sent when a reference enters a trigger volume.
struct TESTriggerEnterEvent
{
    NiPointer<TESObjectREFR> target;     // 00
    NiPointer<TESObjectREFR> actionRef;  // 08
};

// Partial view of BSTArrayHeapAllocator embedded in BSTEventSource sink arrays.
struct EventSinkAlloc406d80
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(EventSinkAlloc406d80) == 0x10, "EventSinkAlloc406d80 size");

// Partial view of an event sink array (BSTArray layout).
struct EventSinkArray406d80 : EventSinkAlloc406d80
{
    std::uint32_t size;  // 10
};
static_assert(sizeof(EventSinkArray406d80) == 0x18, "EventSinkArray406d80 size");

// Partial view of BSSpinLock embedded in BSTEventSource.
struct EventSpinLock406d80
{
    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(EventSpinLock406d80) == 0x08, "EventSpinLock406d80 size");

// Partial view of an event dispatcher for a single event type.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x409480 for TESTriggerEnterEvent

    EventSinkArray406d80 sinks;               // 00
    EventSinkArray406d80 pendingRegisters;    // 18
    EventSinkArray406d80 pendingUnregisters;  // 30
    EventSpinLock406d80  lock;                // 48
    bool                 notifying;           // 50
};
static_assert(sizeof(BSTEventSource<TESTriggerEnterEvent>) == 0x58, "BSTEventSource size");

// Partial view of the script event source holder.
class ScriptEventSourceHolder
{
public:
    std::uint8_t                         unk000[0xFD0];       // 000
    BSTEventSource<TESTriggerEnterEvent> triggerEnterSource;  // FD0
};
static_assert(offsetof(ScriptEventSourceHolder, triggerEnterSource) == 0xFD0, "triggerEnterSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

extern float g_triggerCooldown209e480;  // data at 0x209e480

// Active trigger occupant tracker at offset 0x28 (partial view).
class TriggerList406d80
{
public:
    bool Function407110(TESObjectREFR* a_ref);  // callee at 0x407110

    void* unk00;  // 00
};

// Elapsed-time tracker at offset 0x58.
class TriggerTimer406d80
{
public:
    float GetElapsedSeconds() const;  // callee at 0x408f80

    std::int64_t unk00;  // 00
};
static_assert(sizeof(TriggerTimer406d80) == 0x08, "TriggerTimer406d80 size");

// Trigger volume listener entry owning occupant list and cooldown timer.
class TriggerEntry406d80
{
public:
    std::uint8_t      unk00[0x28];  // 00
    TriggerList406d80 list28;       // 28
    std::uint8_t      unk30[0x28];  // 30
    TriggerTimer406d80 timer58;      // 58
};
static_assert(offsetof(TriggerEntry406d80, list28) == 0x28, "list28 offset");
static_assert(offsetof(TriggerEntry406d80, timer58) == 0x58, "timer58 offset");

bool Function406d80(TriggerEntry406d80* a_self, const hkpCollidable* a_collidable, const NiPointer<TESObjectREFR>& a_triggerRef);  // compared: 0x406d80
