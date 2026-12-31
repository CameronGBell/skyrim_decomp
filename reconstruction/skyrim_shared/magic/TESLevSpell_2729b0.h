// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; community headers; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESLevSpell::GetLeveledSpells and TESLevSpell::GetLeveledSpell, from the cited sibling files
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslevspell.cpp:151
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslevspell.cpp:196
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_e_o2.cpp:247
// TESLevSpell, TESLeveledList, SpellItem: EXE_RTTI STANDIN; partial views, declared again because no merged header has these functions and the list
// LEVELED_OBJECT, SimpleArray, form, count, level, itemExtra, entries, chanceNone, llFlags, numEntries, unk13, unk18, chanceGlobal, a_level: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLeveledSpells, GetLeveledSpell, CalculateCurrentForm, GetUseAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_school, a_outForm, a_outCount, a_recurse, result, objects, index, object, spell, nested, chosen, chosenCount, unk0C, unk14: GUESS(low)
// BSSimpleList: from bscore/BSSimpleList.h; TESForm, TESBoundObject, BaseFormComponent: from bsscript/Actor_6c5220.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "bsscript/Actor_6c5220.h"

struct ContainerItemExtra;
class TESGlobal;

// A spell. Partial view: the bases after the first are left out.
class SpellItem : public TESBoundObject
{
};

template <class T>
struct SimpleArray
{
    T* data;  // 00
};

// One line of a leveled list.
struct LEVELED_OBJECT
{
    TESForm*            form;       // 00
    std::uint16_t       count;      // 08
    std::uint16_t       level;      // 0A
    std::uint32_t       unk0C;      // 0C
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(LEVELED_OBJECT) == 0x18, "LEVELED_OBJECT size");

class TESLeveledList : public BaseFormComponent
{
public:
    // Whether every line of the list is given.
    bool GetUseAll();  // callee at 0x1e8930

    SimpleArray<LEVELED_OBJECT> entries;       // 08
    std::int8_t                 chanceNone;    // 10
    std::uint8_t                llFlags;       // 11
    std::uint8_t                numEntries;    // 12
    std::uint8_t                unk13;         // 13
    std::uint32_t               unk14;         // 14
    void*                       unk18;         // 18
    TESGlobal*                  chanceGlobal;  // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

// A spell that is picked from a list by level.
class TESLevSpell : public TESBoundObject, public TESLeveledList
{
public:
    // Picks one line for the level.
    void CalculateCurrentForm(std::int32_t a_school, std::uint16_t a_level, TESForm*& a_outForm, std::uint16_t& a_outCount, bool a_recurse);  // callee at 0x272fa0

    // Picks one spell for the level, null when the list gives none.
    SpellItem* GetLeveledSpell(std::int32_t a_school, std::uint16_t a_level)  // callee at 0x272950
    {
        TESForm*      chosen = nullptr;
        std::uint16_t chosenCount;
        CalculateCurrentForm(a_school, a_level, chosen, chosenCount, true);
        return chosen ? dynamic_cast<SpellItem*>(chosen) : nullptr;
    }

    BSSimpleList<SpellItem*>* GetLeveledSpells(std::int32_t a_school, std::uint16_t a_level);  // compared: 0x2729b0
};
static_assert(sizeof(TESLevSpell) == 0x58, "TESLevSpell size");
