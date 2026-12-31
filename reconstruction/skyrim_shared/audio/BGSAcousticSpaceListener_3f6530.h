// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// BGSAcousticSpaceListener, BGSAcousticSpaceListener::~BGSAcousticSpaceListener, BGSAcousticSpaceListener::EntityRemovedCallback, BGSAcousticSpaceListener::Update, BGSAcousticSpaceListener::ContactPointAddedCallback, BGSAcousticSpaceListener::ContactPointRemovedCallback, bhkEntityListener::~bhkEntityListener, bhkEntityListener::EntityAddedCallback, bhkEntityListener::EntityRemovedCallback, bhkEntityListener::Update, bhkEntityListener::ContactPointAddedCallback, bhkEntityListener::ContactPointRemovedCallback, bhkEntityListener::Unk: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// hkpEntityListener, bhkEntityListener: EXE_RTTI; the method names are powerof3/CommonLibSSE@654e55f (GPL-3.0) guesses
// bhkWorldObject: GUESS(low)
// BGSAcousticSpaceListener::Entries_Clear, BGSAcousticSpace::Deactivate: CRASHLOGGER_PDB(59818@2026.10.24); Deactivate is the callee at 0x5e9880
// ObjectRefHandle, TESForm, TESObjectREFR, TESObjectREFR::objectReference, TESBoundObject, BGSAcousticSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ObjectRefHandleSet, ObjectRefHandleSet::entry_type, entry_type::key, entry_type::next, capacity, freeCount, lastFree, entries, removalQueue, bufferRemovalOperations: GUESS(low); local names from what the code does
// a_clear: GUESS(low); the parameter is unused by the body, and the one observed caller passes true
// unknown08, unknown19: GUESS(low)
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class bhkWorldObject;
struct hkpEntity;
struct hkpRootCdPoint;

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();  // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);  // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);  // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);  // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
    virtual void EntityDeletedCallback(hkpEntity* a_entity);  // 05
};
static_assert(sizeof(hkpEntityListener) == 0x8, "hkpEntityListener size");

class bhkEntityListener : public hkpEntityListener
{
public:
    virtual ~bhkEntityListener();  // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);  // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);  // 02
    virtual void Update(float a_delta) = 0;  // 06
    virtual bool ContactPointAddedCallback(hkpRootCdPoint& a_point);  // 07
    virtual bool ContactPointRemovedCallback(hkpRootCdPoint& a_point);  // 08
    virtual bhkWorldObject* Unk(hkpEntity* a_entity);  // 09
    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(bhkEntityListener) == 0x18, "bhkEntityListener size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject
{
};

class BGSAcousticSpace : public TESBoundObject
{
public:
    static void Deactivate(BGSAcousticSpace* a_space);  // callee at 0x5e9880, declared only
};

// A partial view of the reference; the counted base sits at 0x20 and the base object at 0x40.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "base object offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// A hash set of reference handles; colliding entries are chained and a free entry has no next.
class ObjectRefHandleSet
{
public:
    struct entry_type
    {
        ObjectRefHandle key;  // 00
        entry_type* next;     // 08
    };
    static_assert(sizeof(entry_type) == 0x10, "entry size");

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    entry_type* sentinel;     // 18
    std::uint64_t unk20;      // 20
    entry_type* entries;      // 28
};
static_assert(sizeof(ObjectRefHandleSet) == 0x30, "ObjectRefHandleSet size");

class BGSAcousticSpaceListener : public bhkEntityListener
{
public:
    virtual ~BGSAcousticSpaceListener();  // 00
    virtual void EntityRemovedCallback(hkpEntity* a_entity);  // 02
    virtual void Update(float a_delta);  // 06
    virtual bool ContactPointAddedCallback(hkpRootCdPoint& a_point);  // 07
    virtual bool ContactPointRemovedCallback(hkpRootCdPoint& a_point);  // 08
    void Entries_Clear(bool a_clear);  // compared: 0x3f6530

    // 18
    std::uint8_t bufferRemovalOperations;  // 18
    std::uint8_t unknown19[0x7];           // 19
    ObjectRefHandleSet removalQueue;       // 20
};
static_assert(sizeof(BGSAcousticSpaceListener) == 0x50, "BGSAcousticSpaceListener size");
