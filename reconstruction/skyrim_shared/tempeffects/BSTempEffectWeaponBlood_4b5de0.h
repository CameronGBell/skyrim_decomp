// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, changed where the pinned image listing differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_9_o2.cpp:295 (BSTempEffectWeaponBlood::ClearAllEffects) and :251 (BSTScatterTableKernel::Clear)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_3_o2.cpp:1153 (ForEachImpl)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cc0000_8_o2.cpp:228 resembles WalkedTable4b5de0::ForEach (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_a_f4_mbsscraparray-bstarray.cpp:194 resembles WalkedTable4b5de0::ForEach (nothing was adapted from it; CC0-1.0)
// Adapted bodies: ForEach and Clear, from the cited sibling files (CC0-1.0)
// Partial views: only what the function needs is declared.
// BSTempEffectWeaponBlood, BSTempEffect, NiObject: EXE_RTTI
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectWeaponBlood::ClearAllEffects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableBase::ForEach, BSTScatterTableKernel::Clear (WalkedTable4b5de0::ForEach, WalkedTable4b5de0::Clear with ClearImpl here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTempEffectWeaponBlood::Function4b6180: GUESS(low); as in the merged BSTempEffectWeaponBlood_4b6180.h, here with the key and the value the caller hands over
// WalkedTable4b5de0, WalkedTable4b5de0::ClearImpl, WeaponBloodTable4b5de0, g_weaponBloodTable20b2f68, a_functor, result, it, last, entry, left, size, a_node, a_blood: GUESS(low); the table's name as in the merged WeaponBloodTable_4b5b30.h
// NiRefObject: from gamebryo/nimain/NiRefObject.h; NiPointer: from gamebryo/nimain/NiPointer_194880.h; BSTScatterTable: from bscore/BSTHashMap_3dad50.h; each labelled there
#pragma once

#include "bscore/BSTHashMap_3dad50.h"
#include "bscore/ForEachResult.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "gamebryo/nimain/NiRefObject.h"

class NiAVObject;

class NiObject : public NiRefObject
{
};

class BSTempEffect : public NiObject
{
};

// The blood on a drawn weapon, which fades with time.
class BSTempEffectWeaponBlood : public BSTempEffect
{
public:
    static void ClearAllEffects();  // compared: 0x4b5de0

    // Is called for each effect before all of them are dropped. The merged BSTempEffectWeaponBlood_4b6180.h declares it as a member
    // without parameters, since its body uses none; the walk over the table hands it the key and the value.
    static BSContainer::ForEachResult Function4b6180(NiAVObject* a_node, BSTempEffectWeaponBlood* a_blood);  // callee at 0x4b6180
};

// A table that can show its entries to a functor and drop them all.
template <class K, class V>
class WalkedTable4b5de0 : public BSTScatterTable<K, V>
{
public:
    using Entry = BSTScatterTableEntry<K, V>;

    // Calls the functor with the key and the value of each used entry until it asks to stop.
    template <class F>
    void ForEach(F& a_functor) const
    {
        auto                       it = this->begin();
        const auto                 last = this->end();
        BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue) {
            const Entry& entry = *it.entry;
            result = a_functor(entry.first, entry.second);
            ++it;
        }
    }

    // Drops every entry; the table keeps its storage.
    void Clear() { ClearImpl(BSTScatterTable<K, V>::NoOpFunctor); }

private:
    // Shows each entry to the functor before it drops it.
    template <class F>
    void ClearImpl(F& a_functor)
    {
        if (this->_entries) {
            Entry*        entry = this->_entries;
            std::uint32_t left = this->_capacity;
            while (left) {
                --left;
                if (!entry->IsEmpty()) {
                    a_functor(entry->first, entry->second);
                    this->DestructEntry(entry);
                }
                ++entry;
            }
        } else {
            this->_capacity = 0;
        }
        const std::uint32_t size = this->_capacity;
        this->_free = size;
        this->_good = size;
    }
};

// The blood effects by the weapon's 3D.
using WeaponBloodTable4b5de0 = WalkedTable4b5de0<NiAVObject*, NiPointer<BSTempEffectWeaponBlood>>;

// Does nothing with the effect it is shown.
template <>
inline void BSTScatterTable<NiAVObject*, NiPointer<BSTempEffectWeaponBlood>>::NoOpFunctor(NiAVObject* const&, const NiPointer<BSTempEffectWeaponBlood>&)  // own body at 0x4b6570
{
}

extern WeaponBloodTable4b5de0 g_weaponBloodTable20b2f68;  // rva: 0x20b2f68
