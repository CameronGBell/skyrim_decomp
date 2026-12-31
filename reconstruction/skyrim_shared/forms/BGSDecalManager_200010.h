// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the public Fallout 4 sibling; the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; the sibling function was read for its name and purpose, its body differs; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4.cpp:184 (the name BGSDecalManager::SaveAllDecals; that function saves other kinds of decals)
// BGSDecalManager::SaveAllDecals: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTempEffectSimpleDecal, BGSDecalNode: EXE_RTTI
// BGSDecalManager, BGSDecalManager::decalNodes, BGSDecalNode::decals, isSkinned, permanent, unk32, BSTempEffectSimpleDecal::Ni_RTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTempEffectSimpleDecal::Function4b3e60: GUESS(low); as in the merged skyrim_shared/tempeffects/BSTempEffectSimpleDecal_4b0900.h
// BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::StartVariableSizedValue, BGSSaveGameBuffer::SaveVariableSizedValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h
// BSTArrayWalkIterator::~BSTArrayWalkIterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the Fallout 4 symbols cited there give BSTArrayConstIterator an empty destructor; that the iterator used here has one too is inferred
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406c2650.cpp:93 (BSTArrayConstIterator: one pointer, an empty destructor and the forward step)
// BSTArrayWalkIterator, item, ForwardBegin, ForwardEnd, ReverseBegin, ReverseEnd, NiRTTI, unk00, unk30, unk33, a_item, a_other, a_array, a_buffer: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_8_f4.cpp:68 resembles the backward step, ReverseBegin and ReverseEnd (ArrayReverseIterator, ArrayRBegin and ArrayREnd there; named by the self-review after the code was written; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArrayWalkIterator::~BSTArrayWalkIterator from f4g_1406c2650.cpp:100 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../tempeffects/BSTempEffect_4b76f0.h"

// The run-time type record of an engine class; only its address is used here.
class NiRTTI
{
};

// Partial view: only the two functions that write a number once it is known.
class BGSSaveGameBuffer
{
public:
    std::uint32_t StartVariableSizedValue();                                                // compared callee: 0x639c70
    void          SaveVariableSizedValue(std::uint32_t a_value, std::uint32_t a_position);  // compared callee: 0x639de0
};

// A position in an array whose elements are only read; it can move either way. It stands in for the engine's
// BSTArrayConstIterator: the type of that name in the included array header moves forwards only and has no destructor.
template <class T>
class BSTArrayWalkIterator
{
public:
    explicit BSTArrayWalkIterator(const T* a_item) : item(a_item) {}
    ~BSTArrayWalkIterator() {}

    const T& operator*() const { return *item; }

    BSTArrayWalkIterator& operator++()
    {
        ++item;
        return *this;
    }

    BSTArrayWalkIterator& operator--()
    {
        --item;
        return *this;
    }

    // True until both are at the same element. That the other position comes as a copy is inferred.
    bool operator!=(BSTArrayWalkIterator a_other) const { return item != a_other.item; }

private:
    const T* item;  // 00
};

// Where the walks start and end; an empty array starts and ends at nothing.
template <class T>
BSTArrayWalkIterator<T> ForwardBegin(const BSTArray<T>& a_array)
{
    return BSTArrayWalkIterator<T>(a_array.empty() ? nullptr : a_array.data());
}

template <class T>
BSTArrayWalkIterator<T> ForwardEnd(const BSTArray<T>& a_array)
{
    return BSTArrayWalkIterator<T>(a_array.empty() ? nullptr : a_array.data() + a_array.size());
}

template <class T>
BSTArrayWalkIterator<T> ReverseBegin(const BSTArray<T>& a_array)
{
    return BSTArrayWalkIterator<T>(a_array.empty() ? nullptr : a_array.data() + (a_array.size() - 1));
}

template <class T>
BSTArrayWalkIterator<T> ReverseEnd(const BSTArray<T>& a_array)
{
    return BSTArrayWalkIterator<T>(a_array.empty() ? nullptr : a_array.data() - 1);
}

// Partial view: its members after permanent are left out.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    static const NiRTTI Ni_RTTI;  // data at 0x31ecc20

    ~BSTempEffectSimpleDecal() override;

    // Saves the decal; false, with nothing written, when what it lies on is not found.
    bool Function4b3e60(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x4b3e60

    std::uint8_t unk30[0x2];   // 30
    bool         unk32;        // 32
    std::uint8_t unk33[0x21];  // 33
    bool         permanent;    // 54
};
static_assert(offsetof(BSTempEffectSimpleDecal, unk32) == 0x32, "BSTempEffectSimpleDecal::unk32 offset");
static_assert(offsetof(BSTempEffectSimpleDecal, permanent) == 0x54, "BSTempEffectSimpleDecal::permanent offset");

// The node that the decals of one object hang on.
class BGSDecalNode : public NiNode
{
public:
    BSTArray<NiPointer<BSTempEffect>> decals;     // 128
    bool                              isSkinned;  // 140
};
static_assert(offsetof(BGSDecalNode, decals) == 0x128, "BGSDecalNode::decals offset");
static_assert(offsetof(BGSDecalNode, isSkinned) == 0x140, "BGSDecalNode::isSkinned offset");

// Partial view: only the list of nodes.
class BGSDecalManager
{
public:
    void SaveAllDecals(BGSSaveGameBuffer* a_buffer);  // compared: 0x200010

    std::uint8_t                      unk00[0x48];  // 00
    BSTArray<NiPointer<BGSDecalNode>> decalNodes;   // 48
};
static_assert(offsetof(BGSDecalManager, decalNodes) == 0x48, "BGSDecalManager::decalNodes offset");
