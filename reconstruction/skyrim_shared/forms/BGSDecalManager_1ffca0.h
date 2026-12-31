// Source exposure: mixed (the public Fallout 4 sibling decompilation, for a name; community declarations; the executable's run-time type information; the pinned image listing; the sources named in the included headers).
// Code origin: original; the listing and community declarations; the iterator is written like the merged skyrim/controls/ControlMap_cefbe0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_2_f4.cpp:56 resembles BSTArrayReverseIterator::BSTArrayReverseIterator, BSTArrayReverseIterator::operator*, BSTArrayReverseIterator::operator++ and BSTArrayReverseIterator::operator!= (CC0-1.0)
// Adapted bodies: BSTArrayReverseIterator::BSTArrayReverseIterator, BSTArrayReverseIterator::operator*, BSTArrayReverseIterator::operator++ and BSTArrayReverseIterator::operator!= from the merged skyrim/controls/ControlMap_cefbe0.h, without its destructor
// BSTempEffectSimpleDecal, BGSDecalNode: EXE_RTTI
// BGSDecalManager, BGSDecalManager::decalNodes, BGSDecalNode::decals, isSkinned, permanent, BSTempEffectSimpleDecal::Ni_RTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// RemoveAllDecalsFromCell: as in the merged skyrim/ai/ProcessLists_784b70.h, labelled there
// BGSDecalManager::RemoveDecal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_effectID, a_permanent, a_cell: GUESS(low)
// BSTArrayReverseIterator, pItem, LastItem, BeforeFirstItem, NiRTTI, unk00, unk30, a_item, a_other, a_array: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../tempeffects/BSTempEffect_4b76f0.h"

// Walks an array from its last element to its first.
template <class T>
class BSTArrayReverseIterator
{
public:
    explicit BSTArrayReverseIterator(const T* a_item) : pItem(a_item) {}

    const T& operator*() const { return *pItem; }

    BSTArrayReverseIterator& operator++()
    {
        --pItem;
        return *this;
    }

    bool operator!=(const BSTArrayReverseIterator& a_other) const { return pItem != a_other.pItem; }

    const T* pItem;  // 00
};

// The place of the last element; an empty array has none.
template <class T>
BSTArrayReverseIterator<T> LastItem(const BSTArray<T>& a_array)
{
    return BSTArrayReverseIterator<T>(a_array.empty() ? nullptr : a_array.data() + (a_array.size() - 1));
}

// The place in front of the first element, where the walk ends.
template <class T>
BSTArrayReverseIterator<T> BeforeFirstItem(const BSTArray<T>& a_array)
{
    return BSTArrayReverseIterator<T>(a_array.empty() ? nullptr : a_array.data() - 1);
}

// The run-time type record of an engine class; only its address is used here.
class NiRTTI
{
};

// Partial view: its members after permanent are left out.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    static const NiRTTI Ni_RTTI;  // data at 0x31ecc20

    ~BSTempEffectSimpleDecal() override;

    std::uint8_t unk30[0x24];  // 30
    bool         permanent;    // 54
};
static_assert(offsetof(BSTempEffectSimpleDecal, permanent) == 0x54, "BSTempEffectSimpleDecal::permanent offset");

// The node in the scene that holds the decals.
class BGSDecalNode : public NiNode
{
public:
    BSTArray<NiPointer<BSTempEffect>> decals;     // 128
    bool                              isSkinned;  // 140
};
static_assert(offsetof(BGSDecalNode, decals) == 0x128, "BGSDecalNode::decals offset");
static_assert(offsetof(BGSDecalNode, isSkinned) == 0x140, "BGSDecalNode::isSkinned offset");

// The game's decals. Partial view.
class BGSDecalManager
{
public:
    void RemoveAllDecalsFromCell(const TESObjectCELL* a_cell);  // compared: 0x1ffca0
    bool RemoveDecal(std::uint32_t a_effectID, bool a_permanent);  // callee at 0x1ff8e0

    std::uint8_t                      unk00[0x48];  // 00
    BSTArray<NiPointer<BGSDecalNode>> decalNodes;   // 48
};
static_assert(offsetof(BGSDecalManager, decalNodes) == 0x48, "BGSDecalManager::decalNodes offset");
