// Source exposure: mixed (community declarations; CrashLogger PDB layouts; the pinned image listing and its allocator global).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOffsetAnimationGenerator, hkbGenerator, hkbNode, hkbBindable, hkStringPtr: EXE_RTTI
// hkbBindable, hkbNode, hkbGenerator: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBindable::variableBindingSet, hkbBindable::cachedBindables, hkbBindable::areBindablesCached, hkbNode::userData, hkbNode::name, hkbNode::id, hkbNode::cloneState, memSizeAndFlags, referenceCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSOffsetAnimationGenerator::sub_140AD6E10: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBindable::~hkbBindable: GUESS(low); the base cleanup the tail call reaches
// unknown0C, unknown29, unknown43, unknown44, unknown48, unknown98, unk78, unk88, OffsetTransform: GUESS(low)
// hkHeapArray, hkHeapArray::ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
// hkStringPtr, hkStringPtr::~hkStringPtr: from bshavok/hkStringPtr_aa7850.h, labelled there
// hkArray, _data, _size, _capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkHeapArray_b96a60.h"
#include "hkStringPtr_aa7850.h"

class hkbBindable
{
public:
    virtual ~hkbBindable();  // 00

    std::uint16_t memSizeAndFlags;    // 08
    std::int16_t referenceCount;      // 0A
    std::uint32_t unknown0C;          // 0C
    void* variableBindingSet;         // 10
    hkArray<void*> cachedBindables;   // 18
    bool areBindablesCached;          // 28
    std::uint8_t unknown29[7];        // 29
};
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

class hkbNode : public hkbBindable
{
public:
    std::uint64_t userData;    // 30
    hkStringPtr name;          // 38
    std::uint16_t id;          // 40
    std::uint8_t cloneState;   // 42
    std::uint8_t unknown43;    // 43
    std::uint32_t unknown44;   // 44
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

class hkbGenerator : public hkbNode
{
};
static_assert(sizeof(hkbGenerator) == 0x48, "hkbGenerator size");

// Element layout is known only from the stride of the stored array (0x30 bytes).
struct OffsetTransform
{
    std::uint8_t unknown[0x30];
};

class BSOffsetAnimationGenerator : public hkbGenerator
{
public:
    void sub_140AD6E10();  // compared: 0xbb5400

    std::uint8_t unknown48[0x30];               // 48
    hkHeapArray<OffsetTransform> unk78;         // 78
    hkHeapArray<std::int16_t> unk88;            // 88
    std::uint8_t unknown98[0x18];               // 98
};
static_assert(offsetof(BSOffsetAnimationGenerator, unk78) == 0x78, "BSOffsetAnimationGenerator::unk78 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk88) == 0x88, "BSOffsetAnimationGenerator::unk88 offset");
static_assert(sizeof(BSOffsetAnimationGenerator) == 0xb0, "BSOffsetAnimationGenerator size");
