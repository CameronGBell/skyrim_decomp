// Source exposure: mixed (pinned image listing and shared declarations, including community and CrashLogger declarations and sibling symbol names).
// Code origin: original reconstruction except the shared level selection and allocation identified below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: List::operator new follows BSExtraData::operator new in skyrim_shared/extradata/ExtraDataListBase.h (MIT).
// Obj22d340, Function22d340, Function22d5e0, Expand, container, n, objects, object, Result, List, storage, IsEmpty, Apply, Copy, Add, Resolve, form, count, containerItem, extra, source, flags, size, list, items, level, ref, npc, i, item: GUESS(low) STANDIN
// InventoryChanges, TESForm, TESContainer, TESLevItem, TESLeveledList, BSScrapArray, ContainerItemExtra, kLeveledItemFormType, ExtraDataList: from InventoryChanges_23c380.h, labelled there
// MemoryManager, ExtraDataListBase: from skyrim_shared/extradata/ExtraDataListBase.h and its includes, labelled there
#pragma once
#include "skyrim_shared/inventory/InventoryChanges_23c380.h"
#include "skyrim_shared/extradata/ExtraDataListBase.h"

struct Obj22d340 : InventoryChanges
{
    // The local view uses a full integer for the count, unlike the narrower count in CALCED_OBJECT.
    // Resolve is the corresponding caller-side view of CalculateCurrentFormList.
    struct Result
    {
        TESForm* form;
        int count;
        ContainerItemExtra containerItem;
    };

    static_assert(offsetof(Result, count) == 8, "resolved item count");
    static_assert(offsetof(Result, containerItem) == 0x10, "resolved extra data");
    static_assert(sizeof(Result) == sizeof(CALCED_OBJECT), "resolved item size");

    // The inventory header has a fieldless ExtraDataList. Its list and lock follow the
    // shared layout of ExtraDataListBase, as in skyrim_shared/extradata/ExtraDataList_157420.h.
    struct List : ExtraDataList
    {
        List();  // callee at 0x157420

        // Allocate on the engine heap.
        static void* operator new(std::size_t size)
        {
            return MemoryManager::Instance().Allocate(size, 0, false);
        }

        void Copy(ExtraDataList*, unsigned);  // callee at 0x163a10
        ExtraDataListBase storage;
    };

    static_assert(sizeof(List) == 0x20, "extra list size");

    static void Resolve(TESLeveledList*, unsigned short, short, BSScrapArray<Result>&, unsigned, bool);  // callee at 0x1e90f0
    static bool IsEmpty(const ContainerItemExtra*);  // callee at 0x155ef0
    static void Apply(const ContainerItemExtra*, ExtraDataList*, const TESForm*);  // callee at 0x156060
    void Add(TESForm*, ExtraDataList*, int, void*);  // callee at 0x22c310
    void Function22d340(TESContainer* container, ExtraDataList* source, unsigned flags);
    void Expand(TESForm* form, int count, ContainerItemExtra* extra, ExtraDataList* source, unsigned flags);
    void Function22d5e0(TESForm* form, int count, ContainerItemExtra* extra, ExtraDataList* source, unsigned flags);  // callee at 0x22d5e0
};
