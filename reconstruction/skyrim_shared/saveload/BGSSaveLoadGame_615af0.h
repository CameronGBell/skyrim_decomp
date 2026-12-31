// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; what the included headers draw on, labelled there: skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h, skyrim_shared/saveload/BGSSaveLoadGame_618000.h, skyrim_shared/forms/TESDataHandler_219ded8.h, skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/world/TESObjectCELL_30ebe0.h, bscore/BSNonReentrantSpinLock.h, bscore/BSTObjectArena_6bd7e0.h, bscore/IOManager_fc70d0.h, bsmain/Main.h, bsmain/TES.h, gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h, unmapped/support/BSTBTreePolicy_61ae10.h).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::parentCell, PlayerCharacter, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// kDeletedBit, kTemporaryBit, kStillLoading, kCellChanged: GUESS(low); bit numbers and masks named after what they test
// GarbageCollector, GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadFormBuffer, BGSLoadFormData, GetForm, GetReference, TESForm, bufferPosition, formID, BGSSaveLoadGame, Clear, EntryType, LoadAllQueuedSubBuffers, QItems, TESObjectCELL, table, IsTemporaryFormID, g_dataHandler219ded8, NiPointer, GetbhkWorld, RemoveReference, AsReference2, IsPersistent, InitLoadGame, FinishLoadGame, lock, BGSChangeFlags, bits, AddChangeFlags, KillTable, globalFlags, kInitingForms, formData, queuedSubBuffers, saveLoadChanges, Function616430, changedFormIDs, unkFlags, FormIDTable, DestroyFormIDEntry, BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h, skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h, skyrim_shared/saveload/BGSSaveLoadGame_618000.h, skyrim_shared/forms/TESDataHandler_219ded8.h, skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/world/TESObjectCELL_30ebe0.h, skyrim_shared/forms/TESForm_333dd0.h, skyrim_shared/saveload/BGSSaveLoadChangesMap_613570.h, skyrim_shared/saveload/BGSSaveLoadReferencesMap_631740.h, labelled there
// BSNonReentrantSpinLock, Lock, Unlock, BSTObjectArena, Page, items, next, Functionfc6be0, Functionfc70d0, IOManager, Function65b6a0, Main, ActivateAllSubmergedReferencesIslands, Function1a7fb0, g_tes, AnimationFileManagerSingleton, BSAutoLock, Functionbe7a70, Functionbe7b60, BSTObjectArenaScrapAlloc, unkE8, QSize, Value, head, nextPage, current, freePages, currAlloc, currFront, count: from bscore/BSNonReentrantSpinLock.h, bscore/BSTObjectArena_6bd7e0.h, bscore/IOManager_fc70d0.h, bsmain/Main.h, bsmain/TES.h, gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h, unmapped/support/BSTBTreePolicy_61ae10.h, bscore/BSTArray_ce0a20.h, bscore/BSTScatterTable.h, labelled there
// unk30, Function104b490, HeldReferenceQueue, kReferencesPerPage, HeldReferenceQueue::Add, AllocateEntry: GUESS(low)
// g_initFormsLock3223e28, g_ioManager331f570, g_animationFileManager31e0b30, g_player3230778, g_garbageCollector219e5d0: GUESS(low); data named after its use, with its address
// KeepsChanges, HasBit, kLoadFlag4Bit, kIOOption5, a_flag, a_refr, a_arg2, a_reference, a_flags, a_bit, a_entry, apForm: GUESS(low)
// buffer, references, data, form, reference, cell, world, changes, page, entry, formFlags, i: GUESS(low)
// Adapted bodies: AllocateEntry from BSTObjectArena::AllocateEntry in skyrim_shared/sky/Moon_40e8b0.h; KeepsChanges from BGSSaveLoadGame::ShouldAddChanges in BGSSaveLoadGame_616c40.cpp
#pragma once

#include "BGSLoadFormBuffer_5d84e0.h"
#include "BGSSaveLoadGame_618000.h"
#include "../../bscore/BSNonReentrantSpinLock.h"
#include "../forms/TESDataHandler_219ded8.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../world/TESObjectCELL_30ebe0.h"
#include "../../bscore/BSTObjectArena_6bd7e0.h"
#include "../../bscore/IOManager_fc70d0.h"
#include "../../bsmain/Main.h"
#include "../../bsmain/TES.h"
#include "../../gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h"
#include "../../unmapped/support/BSTBTreePolicy_61ae10.h"

#include <cstddef>
#include <cstdint>
#include <new>

// Partial view: up to the cell the reference is in.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// Partial view: the classes between it and TESObjectREFR are left out.
class PlayerCharacter : public TESObjectREFR
{
};

// Partial view: only what the compared code calls.
class bhkWorld
{
public:
    void Function104b490();  // callee at 0x104b490
};

// Takes references that are to be deleted later.
class GarbageCollector
{
public:
    void Add(TESObjectREFR* a_refr, bool a_arg2);  // callee at 0x64dab0
};

extern BSNonReentrantSpinLock g_initFormsLock3223e28;                // data at 0x3223e28
extern IOManager* g_ioManager331f570;                                // data at 0x331f570
extern AnimationFileManagerSingleton* g_animationFileManager31e0b30;  // data at 0x31e0b30
extern PlayerCharacter* g_player3230778;                             // data at 0x3230778
extern GarbageCollector* g_garbageCollector219e5d0;                  // data at 0x219e5d0

// References that are held until the queue ends.
class HeldReferenceQueue : public BSTObjectArena<NiPointer<TESObjectREFR>, BSTObjectArenaScrapAlloc, 64>
{
public:
    static constexpr std::uint32_t kReferencesPerPage = 64;

    // Starts without pages.
    HeldReferenceQueue()
    {
        head = nullptr;
        nextPage = &head;
        current = nullptr;
        freePages = nullptr;
        currAlloc = nullptr;
        currFront = nullptr;
        count = 0;
    }

    // Lets go of the references and frees the pages.
    ~HeldReferenceQueue() { Clear(true); }

    // Adds a reference at the end.
    void Add(TESObjectREFR* a_reference) { new (AllocateEntry()) NiPointer<TESObjectREFR>(a_reference); }

private:
    // Takes the place for one more reference, with a new page when the last one is full.
    NiPointer<TESObjectREFR>* AllocateEntry()
    {
        if (!current || currAlloc == current->items + kReferencesPerPage) {
            Page* page = freePages;
            if (page) {
                freePages = page->next;
            } else {
                page = static_cast<Page*>(Allocate(sizeof(Page)));
            }
            page->next = nullptr;
            *nextPage = page;
            nextPage = &page->next;
            current = page;
            currAlloc = page->items;
            if (!currFront) {
                currFront = currAlloc;
            }
        }
        NiPointer<TESObjectREFR>* const entry = currAlloc;
        currAlloc = entry + 1;
        ++count;
        return entry;
    }
};
