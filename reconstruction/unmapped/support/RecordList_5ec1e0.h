// Source exposure: mixed (the pinned image listing and community, sibling and symbol declarations through project headers, among them FO4 PDB names).
// Code origin: written from the pinned image listing; the list end test IsEnd is adapted from the merged unit named under Adapted bodies.
// Adapted bodies: IsEnd follows unmapped/support/Obj5ec010.h (CC0-1.0), via ProcessLists_7828c0 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/inventory/InventoryEntryData_227f70.h, labelled there
// MemoryManager, Allocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/inventory/InventoryEntryData_227f70.h, labelled there
// Instance: SYMBOLS(fo4-pdb); from skyrim_shared/inventory/InventoryEntryData_227f70.h, labelled there
// RecordList, Record, Input, Node, head, selected, IsEnd, Load, ReadCount, ReadData, kNoSelection: GUESS(low) STANDIN
// dest, size, swapSize, source, node, a_formID: GUESS(low)
// Line, lines, current, info, topic, quest, speaker, unk00, unk40: GUESS(low) STANDIN; the members that the loader of a record at 0x5ecb90 fills
// ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstdint>
#include "../../skyrim_shared/inventory/InventoryEntryData_227f70.h"

class TESTopicInfo;
class TESTopic;
class TESQuest;
class TESObjectREFR;

class RecordList
{
public:
    struct Line;

    struct Input
    {
        unsigned ReadCount();  // 0x637e10
        void ReadData(void* dest, unsigned size, unsigned swapSize);  // 0x637e70
        bool ReadFormID(std::uint32_t& a_formID);  // 0x637ab0
    };

    // Its members are declared here because the loader at 0x5ecb90 fills them by name.
    struct Record
    {
        Record();  // 0x5ec460
        void Load(Input* source);  // 0x5ecb90

        static void* operator new(std::size_t size)
        {
            return MemoryManager::Instance().Allocate(size, 0, false);
        }

        std::uint32_t        unk00;    // 00
        BSSimpleList<Line*>  lines;    // 08
        BSSimpleList<Line*>* current;  // 18
        TESTopicInfo*        info;     // 20
        TESTopic*            topic;    // 28
        TESQuest*            quest;    // 30
        TESObjectREFR*       speaker;  // 38
        std::uint64_t        unk40;    // 40
    };
    static_assert(sizeof(Record) == 0x48, "record allocation size");

    using Node = BSSimpleList<Record*>;
    template <class T>
    static bool IsEnd(const BSSimpleList<T>* node)
    {
        return !node->next && !node->item;
    }

    Node head;       // 00
    Node* selected;  // 10

    void Load(Input* source);
};
