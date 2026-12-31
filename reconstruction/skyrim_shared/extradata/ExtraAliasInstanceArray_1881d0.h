// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAliasInstanceArray, ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock, BGSRefAliasInstanceData, BGSRefAliasInstanceData::quest, BGSRefAliasInstanceData::alias, BGSRefAliasInstanceData::instancedPackages, TESForm::LookupByID, TESPackage, BGSBaseAlias: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/TESForm.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/TESForm.h
// ExtraAliasInstanceArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraAliasInstanceArray::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSRefAliasInstanceData::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only, from the call in the function above
// TESQuest::GetAlias: SYMBOLS(tesv-2013-map); as the merged skyrim_shared/quest/TESQuest_3d31f0.h declares it
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// g_table209a440, a_buffer, PackageArray, FindInstancedPackages, DropEntry, HashKey, a_crc, a_key, a_alias, a_bytes, a_array, a_index: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_f_f4.cpp:700
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_f4.cpp:371 resembles BGSRefAliasInstanceData::LoadGame (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSTHashMap_4cb340.h"
#include "../../bscore/MemoryManager.h"
#include "../saveload/BGSLoadGameBuffer_189950.h"
#include "../../bsscript/TESForm.h"
#include "BSExtraData.h"

class BGSBaseAlias;
class TESPackage;

// The array of instanced packages of an alias.
using PackageArray = BSTArray<TESPackage*, BSTArrayHeapAllocator>;

// Hashes the alias pointer, the key of that table.
inline void HashKey(std::uint32_t& a_crc, BGSBaseAlias* const& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<std::uint64_t>(a_key));
}

// The instanced packages of each alias, data at 0x209a440.
// bsscript/BSTScatterTableBase_1f450.h declares the same table with placeholder types for the key and the value.
extern BSTHashMap<BGSBaseAlias*, PackageArray*> g_table209a440;

// One quest alias that the owning reference fills.
struct BGSRefAliasInstanceData
{
    // Instances live on the engine heap.
    static void* operator new(std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }

    // Starts empty.
    BGSRefAliasInstanceData() : quest(nullptr), alias(nullptr), instancedPackages(nullptr) {}

    // Reads the quest and the alias ID, and finds the alias and its instanced packages.
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    TESQuest*              quest;              // 00
    BGSBaseAlias*          alias;              // 08
    PackageArray*          instancedPackages;  // 10
};
static_assert(sizeof(BGSRefAliasInstanceData) == 0x18, "BGSRefAliasInstanceData size");

// The roles in quests that one reference or item has.
class ExtraAliasInstanceArray : public BSExtraData
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x1881d0

    BSTArray<BGSRefAliasInstanceData*, BSTArrayHeapAllocator> aliases;  // 10
    BSReadWriteLock                    lock;     // 28
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "ExtraAliasInstanceArray::aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "ExtraAliasInstanceArray::lock offset");
