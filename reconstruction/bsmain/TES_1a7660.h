// Source exposure: mixed (community declarations; CrashLogger PDB size; the executable's run-time type information; sibling code through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, FormType, SetFormID, formID: from TESForm_262b20.h, labelled there
// BSTArray, BSTArrayHeapAllocator, SetSize: from bscore/BSTArray_ce0a20.h, labelled there
// TES, TESObjectCELL, TESObjectREFR, TESActorBase, TESDataHandler, GridCellArray, BGSLoadGameBuffer, BGSSaveLoadGame, BSHandleRefObject, BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSSimpleList, BSSimpleList::AddHead: from bscore/BSSimpleList.h, labelled there
// gridCells, GetVersion, LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// LoadVariableSizedValue, LoadFormID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LookupFormByID: GUESS(low); as in merged units, TESForm::LookupByID in the community headers
// ActorBaseCount, TES::Function1a7660, actorBaseCounts, actorBase, count, GetCellSlot, Function617f20, CreateRefHandle17e640, QHandleCount, GetRefHandle, refCount, handle, g_dataHandler219ded8, g_saveLoadGame3223e18, g_savedRefHandles219e7e8, g_nullHandle219e55c, unk00, unk80, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSSimpleList.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

// The counted base of a placed object.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    // The number of references to the object.
    std::uint32_t QHandleCount() const { return refCount & 0x3ff; }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// A number that names a placed object; zero names none.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() :
        handle(0)
    {
    }

    explicit BSPointerHandle(std::uint32_t a_handle) :
        handle(a_handle)
    {
    }

    std::uint32_t handle;  // 00
};
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class TESActorBase : public TESForm
{
};

class TESObjectCELL : public TESForm
{
};

class GridCellArray
{
public:
    TESObjectCELL** GetCellSlot(std::uint32_t a_x, std::uint32_t a_y) const;  // callee at 0x227120
};

class TESDataHandler
{
public:
    bool IsTemporaryFormID(std::uint32_t a_formID);  // callee at 0x1c3680
};

class BGSSaveLoadGame
{
public:
    void Function617f20(std::uint32_t a_formID);  // callee at 0x617f20
};

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();            // 00
    virtual std::uint8_t GetVersion() const;  // 01

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
    std::uint32_t LoadVariableSizedValue();                                                 // callee at 0x637e10
    void LoadFormID(std::uint32_t& a_formID);                                               // callee at 0x637ab0
};

// How many of one actor base the saved game counted.
struct ActorBaseCount
{
    // Entries come from the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Reads the entry from the saved game.
    void Load(BGSLoadGameBuffer* a_buffer);

    TESActorBase* actorBase;  // 00
    std::uint16_t count;      // 08
};
static_assert(sizeof(ActorBaseCount) == 0x10, "ActorBaseCount size");

class TES
{
public:
    void Function1a7660(BGSLoadGameBuffer* a_buffer);  // compared: 0x1a7660

    std::uint8_t unk00[0x78];                              // 00
    GridCellArray* gridCells;                              // 78
    std::uint8_t unk80[0x150 - 0x80];                      // 80
    BSSimpleList<ActorBaseCount*> actorBaseCounts;         // 150
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES::gridCells offset");
static_assert(offsetof(TES, actorBaseCounts) == 0x150, "TES::actorBaseCounts offset");

extern TESDataHandler* g_dataHandler219ded8;                           // data at 0x219ded8
extern BGSSaveLoadGame* g_saveLoadGame3223e18;                         // data at 0x3223e18
extern BSTArray<ObjectRefHandle, BSTArrayHeapAllocator> g_savedRefHandles219e7e8;  // data at 0x219e7e8
extern const std::uint32_t g_nullHandle219e55c;                        // data at 0x219e55c

TESForm* LookupFormByID(std::uint32_t a_formID);                              // callee at 0x1e5860
ObjectRefHandle CreateRefHandle17e640(TESObjectREFR* a_ref);                 // callee at 0x17e640
