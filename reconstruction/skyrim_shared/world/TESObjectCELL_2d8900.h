// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; merged units; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:20949
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:5635 (opened for the constructor of QUEUED_ATTACH)
// Adapted bodies: NiTMapBase::SetAt (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0), through the merged skyrim_shared/world/TESObjectCELL_2d94b0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:46 (SetAt; cited by that merged header, not read for this unit)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:46 resembles NiTMapBase::SetAt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_6_o2.cpp:69 resembles NiTMapBase::SetAt (found by the origin check; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only what the function needs
// TESObjectCELL::QueueAttachChild, CountingSemaphore, CountingSemaphore::Wait, CountingSemaphore::Signal, spChild, kLock, attachdata: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); CrashLogger has no name for the function
// QUEUED_ATTACH: EXE_RTTI
// NiTMap, NiTMapBase, NiTMapItem, DFALL: EXE_RTTI
// NiTMapBase::SetAt, NiTMapBase::RemoveAt, KeyToHashIndex, IsKeysEqual, SetValue, ClearValue, NewItem, DeleteItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// next, _capacity, _data, a_key, a_value, a_lhs, a_rhs, index, item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the map is written as in the merged skyrim_shared/world/TESObjectCELL_2d94b0.h
// CreateSemaphoreA, WaitForSingleObject, ReleaseSemaphore: PUBLIC_API(Windows SDK)
// Item, key, value, _size, a_item: GUESS(low); as in that merged header
// CountingSemaphore::handle, kInfinite, newParent, oldParent, attach, newChild, kMemoryContext2d8900, context, FreeFunction2dcbf0: GUESS(low); the last one is the placeholder of the merged unmapped/support/FreeFunction_2dcbf0.h, whose QUEUED_ATTACH has no members
// a_ref, a_parent, a_attributes, a_initialCount, a_maximumCount, a_name, a_handle, a_milliseconds, a_semaphore, a_releaseCount, a_previousCount, a_source: GUESS(low)
// NiAVObject, NiNode, NiPointer, AutoMemContext, TESForm, TESFullName, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiAVObject_150ed00.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "skyrim_shared/forms/TESBoundObject_262530.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* a_attributes, long a_initialCount, long a_maximumCount, const char* a_name);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_semaphore, long a_releaseCount, long* a_previousCount);

// Holds a Windows semaphore.
class CountingSemaphore
{
public:
    CountingSemaphore(long a_initialCount, long a_maximumCount) :
        handle(CreateSemaphoreA(nullptr, a_initialCount, a_maximumCount, nullptr))
    {}
    ~CountingSemaphore();  // run at exit through 0x1749200

    // Waits until the semaphore is free and takes it.
    void Wait() { WaitForSingleObject(handle, kInfinite); }
    // Gives the semaphore back.
    void Signal() { ReleaseSemaphore(handle, 1, nullptr); }

    static constexpr unsigned long kInfinite = 0xFFFFFFFF;

    void* handle;  // 00
};

// One entry of a map: the next one in its chain, the key and the value.
template <class Key, class T>
struct NiTMapItem
{
    NiTMapItem* next;   // 00
    Key         key;    // 08
    T           value;  // 10
};

template <class Item>
class DFALL;

// A chained hash table: the heads of its chains and the number of entries.
template <class Allocator, class Key, class T>
class NiTMapBase
{
public:
    using Item = NiTMapItem<Key, T>;

    virtual ~NiTMapBase();                                               // 00
    virtual std::uint32_t KeyToHashIndex(Key a_key) const;               // 01
    virtual bool          IsKeysEqual(Key a_lhs, Key a_rhs) const;       // 02
    virtual void          SetValue(Item* a_item, Key a_key, T a_value);  // 03
    virtual void          ClearValue(Item* a_item);                      // 04
    virtual Item*         NewItem() = 0;                                 // 05
    virtual void          DeleteItem(Item* a_item) = 0;                  // 06

    // Stores a value under a key, in the entry that has the key already or in a new one.
    void SetAt(Key a_key, T a_value)
    {
        const std::uint32_t index = KeyToHashIndex(a_key);
        Item*               item = _data[index];
        while (item) {
            if (IsKeysEqual(a_key, item->key)) {
                item->value = a_value;
                return;
            }
            item = item->next;
        }
        item = NewItem();
        SetValue(item, a_key, a_value);
        item->next = _data[index];
        _data[index] = item;
        ++_size;
    }

    // Takes the entry of a key out; returns whether there was one.
    bool RemoveAt(Key a_key);  // callee at 0x2dcfd0 for the queued attachments

    std::uint32_t _capacity;  // 08
    Item**        _data;      // 10
    std::uint32_t _size;      // 18
};

// A map whose items come from the DFALL allocator.
template <class Key, class T>
class NiTMap : public NiTMapBase<DFALL<NiTMapItem<Key, T>>, Key, T>
{
public:
    using Item = NiTMapItem<Key, T>;

    ~NiTMap() override;                       // 00
    Item* NewItem() override;                 // 05
    void  DeleteItem(Item* a_item) override;  // 06
};

// A child that waits for its new parent. The type information places it in an unnamed namespace; the map function below needs the name here.
struct QUEUED_ATTACH
{
    // Starts without objects.
    QUEUED_ATTACH() : attach(true) {}
    QUEUED_ATTACH& operator=(const QUEUED_ATTACH& a_source);  // callee at 0x2dc530

    NiPointer<NiAVObject> spChild;    // 00
    NiPointer<NiNode>     newParent;  // 08
    NiPointer<NiNode>     oldParent;  // 10
    bool                  attach;     // 18
};
static_assert(sizeof(QUEUED_ATTACH) == 0x20, "QUEUED_ATTACH size");

// The map from scene objects to their queued attachments.
NiTMap<NiAVObject*, QUEUED_ATTACH>& FreeFunction2dcbf0();  // callee at 0x2dcbf0

// A piece of the world. Partial view: its members are left out.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    static void QueueAttachChild(TESObjectREFR* a_ref, NiNode* a_parent);  // compared: 0x2d8900
};
