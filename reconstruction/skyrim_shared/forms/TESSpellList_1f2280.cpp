// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: TESSpellList::LoadGame and the inline helpers of the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f2280 TESSpellList::LoadGame
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167e20.cpp:1
// Adapted bodies: TESSpellList::LoadGame, BGSLoadGameBuffer::LoadForm and the array allocation and release, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// count, index, slot, ClearList, ResizeList, LoadForms, a_owner, a_list, a_count, a_newCount: GUESS(low); names chosen here
#include "TESSpellList_1f2280.h"

// Empties one of the lists that live in the memory manager.
template <class T>
inline void ClearList(TESSpellList& a_owner, T** TESSpellList::SpellData::*a_list, std::uint32_t TESSpellList::SpellData::*a_count)
{
    operator delete[](a_owner.actorEffects->*a_list, kSpellArray);
    a_owner.actorEffects->*a_list = nullptr;
    a_owner.actorEffects->*a_count = 0;
}

// Gives such a list room for a new number of entries, unless it has that many already.
template <class T>
inline void ResizeList(TESSpellList& a_owner, T** TESSpellList::SpellData::*a_list, std::uint32_t TESSpellList::SpellData::*a_count,
    std::uint32_t a_newCount)
{
    if (a_newCount != a_owner.actorEffects->*a_count) {
        operator delete[](a_owner.actorEffects->*a_list, kSpellArray);
        a_owner.actorEffects->*a_list = new (kSpellArray) T*[a_newCount];
        a_owner.actorEffects->*a_count = a_newCount;
    }
}

// Fills a list with the forms that the save names.
template <class T>
inline void LoadForms(BGSLoadFormBuffer* apLoadGameBuffer, TESSpellList& a_owner, T** TESSpellList::SpellData::*a_list, std::uint32_t a_count)
{
    for (std::uint32_t index = 0; index < a_count; ++index) {
        T*& slot = (a_owner.actorEffects->*a_list)[index];
        slot = apLoadGameBuffer->LoadForm<T>();
    }
}

// Reads the three lists from a save that holds them: each list is emptied when the save has no entries,
// reallocated when the number of entries differs, and filled with the forms that the save names.
void TESSpellList::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    if (!apLoadGameBuffer->HasChange(kChangeSpellList)) {
        return;
    }

    // NOTE: original allocates and frees the list of spells with the plain array operators, unlike the other two.
    // NOTE: original tests for a missing block only when a list has no entries.
    std::uint32_t count = apLoadGameBuffer->LoadVariableSizedValue();
    if (!count) {
        if (actorEffects) {
            delete[] actorEffects->spells;
            actorEffects->spells = nullptr;
            actorEffects->numSpells = 0;
        }
    } else {
        if (count != actorEffects->numSpells) {
            delete[] actorEffects->spells;
            actorEffects->spells = new SpellItem*[count];
            actorEffects->numSpells = count;
        }
        LoadForms(apLoadGameBuffer, *this, &SpellData::spells, count);
    }

    count = apLoadGameBuffer->LoadVariableSizedValue();
    if (!count) {
        if (actorEffects) {
            ClearList(*this, &SpellData::levSpells, &SpellData::numlevSpells);
        }
    } else {
        ResizeList(*this, &SpellData::levSpells, &SpellData::numlevSpells, count);
        LoadForms(apLoadGameBuffer, *this, &SpellData::levSpells, count);
    }

    count = apLoadGameBuffer->LoadVariableSizedValue();
    if (!count) {
        if (actorEffects) {
            ClearList(*this, &SpellData::shouts, &SpellData::numShouts);
        }
    } else {
        ResizeList(*this, &SpellData::shouts, &SpellData::numShouts, count);
        LoadForms(apLoadGameBuffer, *this, &SpellData::shouts, count);
    }
}
