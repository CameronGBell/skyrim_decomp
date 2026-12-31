// Source exposure: mixed (community, sibling and symbol declarations through project headers, among them FO4 PDB names; the pinned image listing; the image's run-time type information; a similar sibling body found by the origin check; skyrim_shared/inventory/InventoryEntryData_227f70.h, skyrim_shared/saveload/SavedFormData_633120.h, unmapped/support/Obj5ecff0.h and unmapped/support/RecordList_5ec1e0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted; RecordList::Record::Load, LineAt and NodeOf follow RecordList::Load in unmapped/support/RecordList_5ec1e0.cpp; the rest is original reconstruction from the pinned image listing.
// RecordList, Record, Input, lines, current, info, topic, quest, speaker, IsEnd, Load, ReadCount, ReadData, kNoSelection: GUESS(low) STANDIN; from unmapped/support/RecordList_5ec1e0.h, labelled there
// ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); from unmapped/support/RecordList_5ec1e0.h, labelled there
// MemoryManager, Allocate, BSSimpleList, next, item: from skyrim_shared/inventory/InventoryEntryData_227f70.h, labelled there
// Instance: SYMBOLS(fo4-pdb); from skyrim_shared/inventory/InventoryEntryData_227f70.h, labelled there
// Append: GUESS(low); from skyrim_shared/inventory/InventoryEntryData_227f70.h, labelled there
// Obj5ecff0: GUESS(low) STANDIN; from unmapped/support/Obj5ecff0.h, labelled there
// TESForm, TESObjectREFR, TESQuest, TESTopic, TESTopicInfo: from skyrim_shared/saveload/SavedFormData_633120.h, labelled there
// RecordList::Line, LookupFormByID, ReadForm, LineAt, NodeOf, a_line, a_head, a_index, a_source, a_formID, a_size, count, line, index, position, formID, node, i: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_1_f4.cpp:691 resembles ReadForm (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: RecordList::Record::Load, LineAt and NodeOf follow RecordList::Load in unmapped/support/RecordList_5ec1e0.cpp. The origin check reports ReadForm as similar to the body named in the Sibling source line (CC0-1.0); ours is a short form written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/SavedFormData_633120.h"
#include "Obj5ecff0.h"
#include "RecordList_5ec1e0.h"

TESForm* LookupFormByID(std::uint32_t a_formID);  // callee at 0x1e5860

// One line of a record, built by the constructor at 0x5ecff0.
struct RecordList::Line : Obj5ecff0
{
    Line();                                    // callee at 0x5ecff0
    void Load(RecordList::Input* a_source);    // callee at 0x5ed270

    // A line comes from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(RecordList::Line) == 0x40, "line allocation size");

// The line at a place in the list, or null.
inline RecordList::Line* LineAt(BSSimpleList<RecordList::Line*>* a_head, std::int16_t a_index)
{
    std::int16_t position = 0;
    for (BSSimpleList<RecordList::Line*>* node = a_head; node && !RecordList::IsEnd(node); node = node->next) {
        if (position == a_index) {
            return node->item;
        }
        ++position;
    }
    return nullptr;
}

// The node of a list that holds the line, or null.
inline BSSimpleList<RecordList::Line*>* NodeOf(BSSimpleList<RecordList::Line*>* a_head, const RecordList::Line* a_line)
{
    for (BSSimpleList<RecordList::Line*>* node = a_head; node && !RecordList::IsEnd(node); node = node->next) {
        if (a_line == node->item) {
            return node;
        }
    }
    return nullptr;
}

// Reads a form number and finds the form of the wanted class.
template <class T>
inline T* ReadForm(RecordList::Input* a_source)
{
    std::uint32_t formID = 0;
    a_source->ReadFormID(formID);
    return dynamic_cast<T*>(LookupFormByID(formID));
}
