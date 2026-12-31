// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4, Fallout 3, New Vegas sibling sources identified by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, TESObjectCELL, TESObjectREFR, Actor, TESForm, BGSLocation, BSTEventSource, TESActorLocationChangeEvent, oldLoc, newLoc: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::MoveRefToNewSpace, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace::MoveToSkyCell, GetSkyCell, TESObjectCELL::AddReference, Actor::Function676030, GetCurrentLocation, SendEvent, SendLocationChange, ScriptEventSourceHolder::unk000, locationChange, AsActor: GUESS(low)
// BSHandleRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AcquireHandleReference, ReleaseHandleReference, Attach, refCount, unk0C, pointee: GUESS(low); after the merged skyrim_shared/world/ReferenceEntries_2dba60.h, whose pointer cannot be built from a plain one
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 resembles NiPointer::~NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:23 resembles NiPointer::Attach (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_o2.cpp:1240 resembles TESObjectREFR::AsActor (origin check, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSLocation;
class TESObjectREFR;
class TESWorldSpace;

// A reference count shared with the handle table; the low ten bits count the strong holders.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Adds one holder.
    void AcquireHandleReference()
    {
        // atomic: the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Removes one holder; the last strong one deletes the object.
    void ReleaseHandleReference()
    {
        // atomic: the count is shared across threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if ((remaining & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_object) : pointee(a_object)
    {
        if (a_object) {
            a_object->AcquireHandleReference();
        }
    }
    NiPointer(const NiPointer& a_other) : pointee(a_other.pointee)
    {
        // NOTE: the original stores the pointer again after counting.
        Attach(a_other.pointee);
    }
    ~NiPointer()
    {
        if (pointee) {
            pointee->ReleaseHandleReference();
        }
    }
    NiPointer& operator=(const NiPointer& a_other) = delete;

private:
    // Adds a holder to an object and points at it.
    void Attach(T* a_object)
    {
        if (a_object) {
            a_object->AcquireHandleReference();
        }
        pointee = a_object;
    }

    T* pointee;  // 00
};

class TESForm
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;

    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};

class TESObjectCELL
{
public:
    void AddReference(TESObjectREFR* a_reference);  // callee at 0x2bfe20
};

class Actor;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // This reference as an actor, or null.
    Actor* AsActor() { return formType == kActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    BGSLocation* GetCurrentLocation() const;                                          // callee at 0x2f3b70
    void         MoveRefToNewSpace(TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x2f1e50
};

class Actor : public TESObjectREFR
{
public:
    void Function676030();  // callee at 0x676030
};

// Says that an actor has come to another location.
struct TESActorLocationChangeEvent
{
    NiPointer<TESObjectREFR> actor;   // 00
    BGSLocation*             oldLoc;  // 08
    BGSLocation*             newLoc;  // 10
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x2fabd0
};

// The script-facing game event sources; a partial view.
class ScriptEventSourceHolder
{
public:
    // Tells the listeners about the new location of an actor.
    static void SendLocationChange(const NiPointer<TESObjectREFR>& a_actor, BGSLocation* a_oldLoc, BGSLocation* a_newLoc);

    std::uint8_t                                unk000[0x108];   // 000
    BSTEventSource<TESActorLocationChangeEvent> locationChange;  // 108
};
static_assert(offsetof(ScriptEventSourceHolder, locationChange) == 0x108, "ScriptEventSourceHolder::locationChange offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

inline void ScriptEventSourceHolder::SendLocationChange(const NiPointer<TESObjectREFR>& a_actor, BGSLocation* a_oldLoc,
    BGSLocation* a_newLoc)
{
    ScriptEventSourceHolder* const    holder = GetScriptEventSourceHolder();
    const TESActorLocationChangeEvent event{ a_actor, a_oldLoc, a_newLoc };
    holder->locationChange.SendEvent(&event);
}

class TESWorldSpace
{
public:
    TESObjectCELL* GetSkyCell();  // callee at 0x311640

    void MoveToSkyCell(TESObjectREFR* a_reference);  // compared: 0x311510
};
