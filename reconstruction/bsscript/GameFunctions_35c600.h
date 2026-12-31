// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names through Actor_a03560.h; the pinned image listing).
// Code origin: written from the pinned image listing with the adapted body listed under Adapted bodies; the actor, the form and the text come from Actor_a03560.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::PushFront, from the merged skyrim_shared/inventory/InventoryEntryData_22a2c0.h (MIT); BSString::Set of the included Actor_a03560.h (credits there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_c_o2_mnipoint3copy.cpp:251 resembles BSSimpleList::operatornew (as the merged InventoryEntryData_22a2c0.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f5.cpp:33 resembles BSString::~BSString (as the included Actor_a03560.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (as the included Actor_a03560.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bssystem/filefinder.cpp:324 resembles BSSimpleList::operatornew (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:40647 resembles BSSimpleList::operatornew (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operatornew (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_6_o2.cpp:901 resembles BSSimpleList::PushFront (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::UnequipItem: CRASHLOGGER_PDB(59818@2026.10.24); the class is GameFunc::handler there
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared as in the merged unit bsscript/GameFunctions_35c2d0.h
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// InventoryEntryData::~InventoryEntryData: CRASHLOGGER_PDB(59818@2026.10.24); the PDB calls the destructor InventoryEntryData::Free
// InventoryEntryData::AddExtraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit skyrim/interface/SmithingMenu_925f70.h
// a_list, a_flag: GUESS(low)
// BSSimpleList::PushFront, InventoryEntryData::unk14, a_item: GUESS(low)
// kNoEquipSlot, kLeftHandSlot: GUESS(low)
#pragma once

#include "../bscore/MemoryManager.h"
#include "Actor_a03560.h"

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // callee at 0x344ca0
};

// A singly linked list whose head node is stored in place.
template <class T>
class BSSimpleList
{
public:
    // Takes a node from the engine heap.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Makes a last node that holds the item.
    explicit BSSimpleList(const T& a_item) :
        item(a_item),
        next(nullptr)
    {
    }

    // Puts the item at the front; the old head item moves into a new second node.
    void PushFront(const T& a_item)
    {
        if (a_item) {
            if (item) {
                BSSimpleList* second = new BSSimpleList(item);
                second->next = next;
                next = second;
                item = a_item;
            } else {
                item = a_item;
            }
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// One kind of item in an inventory, with the extra data of its stacks.
class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110

    void AddExtraList(ExtraDataList* a_list, bool a_flag);  // callee at 0x228290

    TESForm*                      object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class GameFunctions
{
public:
    static bool UnequipItem(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35c600
};
