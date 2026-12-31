// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleSystemManager, BSTaskletGroup, BSTaskletGroupData, BSWin32TaskletManager::GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, BSTaskletManager, BSWin32TaskletManager: STANDIN EXE_RTTI; partial views, without the virtual functions this unit does not use
// EffectHolder, entry, object, unk28: GUESS(low); as in the merged unmapped/support/EffectHolder_ff0a00.h, which has the array at the front as a base class with a destructor that is only declared
// EffectHolder::objects: GUESS(low); the array destructor at 0x222980 releases counted pointers
// BSTaskletManager::Functionec3aa0: GUESS(low); provisional name of the merged bscore/BSTaskletManager_ec3aa0.h
// ItemPosition, OwningArray, DeleteItem, DeleteAll, holders, taskletGroup, data, unk10, storage, item, a_item, a_other, a_group, a_mode: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, NiRefObject, NiPointer, QueuedEntryHandle: from the included headers, labelled there
// Adapted bodies: none in this file; the included headers disclose theirs.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0980.h"
#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/QueuedEntryHandle_beaf00.h"

void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c

class BSTaskletGroupData;

// What the manager keeps for one effect.
class EffectHolder
{
public:
    // Releases the members; the deleting form is the callee at 0xff0a00.
    ~EffectHolder() {}

    BSTArray<NiPointer<NiRefObject>> objects;      // 00
    QueuedEntryHandle                entry;        // 18
    NiPointer<NiRefObject>           object;       // 20
    std::uint8_t                     unk28[0x10];  // 28
};
static_assert(offsetof(EffectHolder, entry) == 0x18, "EffectHolder::entry offset");
static_assert(offsetof(EffectHolder, object) == 0x20, "EffectHolder::object offset");
static_assert(sizeof(EffectHolder) == 0x38, "the size the deleting destructor frees");

// A place in an array; places are copied and compared by value.
template <class T>
class ItemPosition
{
public:
    // Points at the given item, or at nothing.
    explicit ItemPosition(T* a_item) : item(a_item) {}
    ItemPosition(const ItemPosition& a_other) : item(a_other.item) {}
    ~ItemPosition() {}

    bool operator!=(ItemPosition a_other) const { return item != a_other.item; }

    // The item at this place.
    T& operator*() const { return *item; }

    // Goes to the next item.
    ItemPosition& operator++()
    {
        ++item;
        return *this;
    }

    T* item;  // 00
};

// Deletes one object of an array that owns what it points to.
template <class T>
inline void DeleteItem(T* a_item)
{
    delete a_item;
}

// An array of pointers that deletes the objects on request.
template <class T>
class OwningArray : public BSTArray<T*>
{
public:
    // The first place and the one after the last; nothing for an empty array.
    ItemPosition<T*> begin() const { return ItemPosition<T*>(this->empty() ? nullptr : this->data()); }
    ItemPosition<T*> end() const { return ItemPosition<T*>(this->empty() ? nullptr : this->data() + this->size()); }

    // Deletes every object, then gives the storage back.
    void DeleteAll()
    {
        for (T* item : *this) {
            DeleteItem(item);
        }
        BSTArrayHeapAllocator& storage = *this;
        if (storage._data) {
            storage.Free();
            this->_size = 0;
        }
    }
};
static_assert(sizeof(OwningArray<EffectHolder>) == 0x18, "OwningArray size");

// Names a group of work of the tasklet manager.
struct BSTaskletGroup
{
    // The group has to be handed back to the manager before.
    ~BSTaskletGroup() {}

    BSTaskletGroupData* data;  // 00
};
static_assert(sizeof(BSTaskletGroup) == 0x8, "the size the group is freed with");

class BSTaskletManager
{
public:
    void Functionec3aa0(BSTaskletGroup* a_group, bool a_mode);  // callee at 0xec3aa0; guess: ends the group
};

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870
};

class NiNode : public NiRefObject
{
public:
    ~NiNode() override;  // callee at 0xee19d0

    std::uint8_t unk10[0x118];  // 010
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// The scene node that owns the particle effects.
class BSParticleSystemManager : public NiNode
{
public:
    ~BSParticleSystemManager() override;  // compared: 0xfef550

    OwningArray<EffectHolder> holders;       // 128
    BSTaskletGroup*           taskletGroup;  // 140
};
static_assert(offsetof(BSParticleSystemManager, holders) == 0x128, "BSParticleSystemManager::holders offset");
static_assert(offsetof(BSParticleSystemManager, taskletGroup) == 0x140, "BSParticleSystemManager::taskletGroup offset");
static_assert(sizeof(BSParticleSystemManager) == 0x148, "BSParticleSystemManager size");
