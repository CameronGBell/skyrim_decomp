// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation for the event shape and the Fallout 4, Fallout 3 and FNV sibling decompilations for helper resemblances; the 2013 symbol map names through the merged quest units).
// Code origin: adapted from the Fallout 4 sibling body named below, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_f_f4.cpp:150 (PlayerCharacter::AddPlayerAddItemEvent, CC0-1.0); the event construction follows it, corrected to the pinned image listing
// Adapted bodies: PlayerCharacter::AddPlayerAddItemEvent, from the sibling source above; the owner resolution and story-event call are corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator=, NiPointer::Acquire and NiPointer::Release (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_c_f4.cpp:40 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:439 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire and NiPointer::Release (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f4_mbstarray.cpp:35 resembles BSPointerHandle::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// PlayerCharacter::AddPlayerAddItemEvent: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::Function671fa0: CRASHLOGGER_PDB(59818@2026.10.24); sub_1405CEF90
// BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessLists::GetActorRefInHigh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged process and actor units name them
// BGSAddToPlayerInventoryEvent: SYMBOLS(tesv-2013-map); the event class
// g_playerAddItemStoryEventIndex20b3a7c: GUESS(medium); as the merged skyrim_shared/quest/BGSStoryEventManager_36cbd0.h labels it
// TESForm, TESObjectREFR, TESFaction, TESNPC, Actor, BGSLocation, ProcessLists, BSHandleRefObject, BSPointerHandle, NiPointer, BSPointerHandleManagerInterface, BGSStoryEventManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared; BSPointerHandle::operator= and BSPointerHandle.h supply the handle wrapper
// BGSAddToPlayerInventoryEvent::BGSAddToPlayerInventoryEvent, a_item, a_owner, a_source, a_value, owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm;
class TESObjectREFR;
class TESNPC;
class TESFaction;
class Actor;
class BGSLocation;
class ProcessLists;

// A form, reduced to the field that tells NPCs from factions.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk008[0x12];  // 008
    std::uint8_t formType;      // 01A
    std::uint8_t unk01B[0x5];   // 01B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The part of a reference that handles count.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Takes one more holder.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Gives one holder back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

// A placed reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BGSLocation* GetCurrentLocation() const;  // callee at 0x2f3b70
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

class TESActorBase : public TESForm
{
};

class TESNPC : public TESActorBase
{
};

class TESFaction : public TESForm
{
public:
    Actor* Function671fa0();  // callee at 0x671fa0
};

class Actor : public TESObjectREFR
{
};

// A counted pointer to a reference.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    NiPointer(T* a_object) : _ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }

    NiPointer(const NiPointer& a_rhs) : _ptr(Acquire(a_rhs._ptr)) {}

    ~NiPointer() { Release(_ptr); }

    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            T* const old = _ptr;
            _ptr = Acquire(a_object);
            Release(old);
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs._ptr; }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }

    T* _ptr;  // 00

private:
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    static void Release(T* a_object)
    {
        if (a_object) {
            a_object->DecRefCount();
        }
    }
};

// One place of the handle table.
struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08

    bool IsCurrent(std::uint32_t a_age) const
    {
        return (flags & kInUseBit) != 0 && (flags & kAgeMask) == a_age;
    }

    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1u << 26;
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

// A handle to an object of the given kind.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}
    explicit BSPointerHandle(std::uint32_t a_handle) : handle(a_handle) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}
    BSPointerHandle& operator=(const BSPointerHandle& a_rhs) = default;

    // Takes the number of a handle for another class.
    template <class U>
    BSPointerHandle& operator=(const BSPointerHandle<U>& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};
using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Turns handles into counted pointers.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    // The body stays visible so that the caller's compiler sees that the output's address is not kept.
    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); the callers in the image call it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1u << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t value = a_handle.handle;
        if (value != 0) {
            const std::uint32_t index = value & kIndexMask;
            const std::uint32_t age = value & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if (!entry.IsCurrent(age) || (static_cast<std::uint32_t>(a_out.get()->refCount) >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

// The actor lists the game runs.
class ProcessLists
{
public:
    ActorHandle GetActorRefInHigh(TESNPC* a_npc, bool a_mustDetect);                         // callee at 0x77fb90
    ActorHandle GetActorRefInHigh(TESFaction* a_faction, bool a_mustDetect, bool a_nearest);  // callee at 0x77fc80
};

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

// What the story manager is told when the player gains an item.
class BGSAddToPlayerInventoryEvent
{
public:
    BGSAddToPlayerInventoryEvent(TESObjectREFR* a_owner, BGSLocation* a_location, TESObjectREFR* a_source, TESForm* a_item, std::uint32_t a_value);  // callee at 0x5305f0

    std::uint32_t owner;     // 00
    std::uint32_t source;    // 04
    BGSLocation*  location;  // 08
    TESForm*      item;      // 10
    std::uint32_t value;     // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(BGSAddToPlayerInventoryEvent) == 0x20, "BGSAddToPlayerInventoryEvent size");

extern std::uint32_t g_playerAddItemStoryEventIndex20b3a7c;  // data at 0x20b3a7c

// Puts story events on the queue.
class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();                             // callee at 0x36dc90
    std::uint32_t                AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0
};

// The player character.
class PlayerCharacter : public TESObjectREFR
{
public:
    // Tells the story manager that the player gained an item, with the owner it came from and the source reference.
    void AddPlayerAddItemEvent(TESForm* a_item, TESForm* a_owner, TESObjectREFR* a_source, std::uint32_t a_value);  // compared: 0x747350
};
