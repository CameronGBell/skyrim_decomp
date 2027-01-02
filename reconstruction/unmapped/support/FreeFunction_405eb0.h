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
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, pad1B, pad1C, TESObjectREFR, ScriptEventSourceHolder, BSTEventSource, sinks, pendingRegisters, pendingUnregisters, lock, notifying, pad51, SendEvent, TESTrapHitEvent, hkVector4, hkpWorldObject, hkpMotion, hkpRigidBody, hkpTypedBroadPhaseHandle, hkpCollidable, GetOwner, ownerOffset, broadPhaseHandle, type, motion, quad, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, reset, get, a_handle, value_type, a_event, a_rhs, id, objectQualityType, collisionFilterInfo, shape, shapeKey, parent, forceCollideOntoPpu, shapeSizeOnSpu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScriptEventSourceHolder, QueryPerformanceCounterTicks: CRASHLOGGER_PDB(59818@2026.10.24)
// m_pObject, Acquire, Release, apObject, arPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::refCount: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
// Function405eb0, TrapEntry405eb0, TrapHitInfo405eb0, EventSinkArray405eb0, EventSpinLock405eb0, ObjectRefHandle, ObjectRefHandlePtr, BSPointerHandleSmartPointer, HandleEntry, g_handleTable, BSPointerHandleLookup, Lookup, Function4062b0, AddByteOffset, GetRigidBody, trapHitSource, g_millisecondsPerTick20ccad8, g_trapHitCooldown209e468, kRigidBody, kIndexMask, kAgeMask, kInUseBit, kIndexShift, flags08, trapHandle, unk50, lastHitTime, collidable, targetHandle, target, caster, eventType, vec1, vec2, unk40, motionType, unk48, flags, ptr, handle, data, capacity, size, owningThread, lockCount, pad0C, pad14, a_self, a_info, a_outFlag, a_object, a_distance, a_outVec1, a_outVec2, a_out, a_trap, unk00, unk04, unk08, unk09, unk10, unk24, unk54, unk000, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, old, index, age, entry, trapRef, body, hitVec1, hitVec2, invFreq, elapsedTicks, targetRef, flag, value50, events, event: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/refs/BSHandleRefObject.h"

class TrapEntry405eb0;
struct TrapHitInfo405eb0;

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

// Weak handle identifying a reference in the handle table.
template <class T>
class BSPointerHandle
{
public:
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

// Aligned 4-float Havok vector.
struct alignas(16) hkVector4
{
    // Default-constructs an uninitialized vector.
    hkVector4() = default;

    // Copies the 4-float SIMD register.
    hkVector4(const hkVector4& a_rhs) : quad(a_rhs.quad) {}

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// Returns the address shifted by a signed byte offset.
inline void* AddByteOffset(const void* a_object, std::int32_t a_distance)
{
    return const_cast<char*>(static_cast<const char*>(a_object)) + a_distance;
}

// Partial view of a Havok motion subobject.
struct hkpMotion
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t type;         // 10
};
static_assert(offsetof(hkpMotion, type) == 0x10, "hkpMotion::type offset");

// Base of Havok world objects.
class hkpWorldObject
{
};

// Partial view of a Havok rigid body.
class hkpRigidBody : public hkpWorldObject
{
public:
    std::uint8_t unk00[0x150];  // 000
    hkpMotion    motion;        // 150
};
static_assert(offsetof(hkpRigidBody, motion) + offsetof(hkpMotion, type) == 0x160, "hkpRigidBody motion type offset");

// Broad-phase handle embedded in a Havok collidable.
struct hkpTypedBroadPhaseHandle
{
    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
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

// Base record of game forms with virtual slots up to 0x2C8.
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
    virtual void Slot59(TrapHitInfo405eb0* a_info, TrapEntry405eb0* a_trap);  // 59 (0x2C8)

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view of a placed object reference.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Event payload sent when a trap strikes a target reference.
struct TESTrapHitEvent
{
    NiPointer<TESObjectREFR> target;      // 00
    NiPointer<TESObjectREFR> caster;      // 08
    std::uint32_t            eventType;   // 10
    hkVector4                vec1;        // 20
    hkVector4                vec2;        // 30
    std::uint32_t            unk40;       // 40
    std::uint32_t            motionType;  // 44
    bool                     unk48;       // 48
};
static_assert(offsetof(TESTrapHitEvent, vec1) == 0x20, "TESTrapHitEvent::vec1 offset");
static_assert(offsetof(TESTrapHitEvent, unk48) == 0x48, "TESTrapHitEvent::unk48 offset");

// Partial view of an event sink array (BSTArray layout).
struct EventSinkArray405eb0
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};
static_assert(sizeof(EventSinkArray405eb0) == 0x18, "EventSinkArray405eb0 size");

// Partial view of BSSpinLock embedded in BSTEventSource.
struct EventSpinLock405eb0
{
    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(EventSpinLock405eb0) == 0x08, "EventSpinLock405eb0 size");

// Partial view of an event dispatcher for a single event type.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x409000 for TESTrapHitEvent

    EventSinkArray405eb0 sinks;               // 00
    EventSinkArray405eb0 pendingRegisters;    // 18
    EventSinkArray405eb0 pendingUnregisters;  // 30
    EventSpinLock405eb0  lock;                // 48
    bool                 notifying;           // 50
    std::uint8_t         pad51[0x07];         // 51
};
static_assert(sizeof(BSTEventSource<TESTrapHitEvent>) == 0x58, "BSTEventSource size");

// Partial view of the script event source holder.
class ScriptEventSourceHolder
{
public:
    std::uint8_t                    unk000[0xF78];  // 000
    BSTEventSource<TESTrapHitEvent> trapHitSource;  // F78
};
static_assert(offsetof(ScriptEventSourceHolder, trapHitSource) == 0xF78, "trapHitSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();    // callee at 0x1da8f0
std::int64_t             QueryPerformanceCounterTicks();  // callee at 0xce43d0

extern float g_millisecondsPerTick20ccad8;  // data at 0x20ccad8
extern float g_trapHitCooldown209e468;      // data at 0x209e468

// Collision details passed to the trap hit handler.
struct TrapHitInfo405eb0
{
    std::uint8_t    unk00[0x18];   // 00
    hkpCollidable*  collidable;    // 18
    ObjectRefHandle targetHandle;  // 20
};
static_assert(offsetof(TrapHitInfo405eb0, collidable) == 0x18, "collidable offset");
static_assert(offsetof(TrapHitInfo405eb0, targetHandle) == 0x20, "targetHandle offset");

// Trap listener node holding the trap handle and last hit timestamp.
class TrapEntry405eb0
{
public:
    void Function4062b0(TrapHitInfo405eb0* a_info, hkVector4* a_outVec1, hkVector4* a_outVec2);  // callee at 0x4062b0

    std::uint8_t    unk00[0x08];  // 00
    std::uint8_t    flags08;      // 08
    std::uint8_t    unk09[0x17];  // 09
    ObjectRefHandle trapHandle;   // 20
    std::uint8_t    unk24[0x2C];  // 24
    std::uint32_t   unk50;        // 50
    std::uint8_t    unk54[0x0C];  // 54
    std::int64_t    lastHitTime;  // 60
};
static_assert(offsetof(TrapEntry405eb0, flags08) == 0x08, "flags08 offset");
static_assert(offsetof(TrapEntry405eb0, trapHandle) == 0x20, "trapHandle offset");
static_assert(offsetof(TrapEntry405eb0, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(TrapEntry405eb0, lastHitTime) == 0x60, "lastHitTime offset");

void Function405eb0(TrapEntry405eb0* a_self, TrapHitInfo405eb0* a_info, bool* a_outFlag);  // compared: 0x405eb0
