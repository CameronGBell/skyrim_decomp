// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBlendingTransitionEffect, hkbTransitionEffect: EXE_RTTI
// unk08, unk50, unk54, unk58, unk5A, unk5B, unk60, unk68, unk70, unk80, unk88: GUESS(low); the members are named by offset
// hkArray, _data, _size, _capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The shared bshavok/hkArray.h is not used: it has no constructor, and the compared body runs the empty start.
#pragma once

#include <cstddef>
#include <cstdint>

// An array that starts empty and owns no memory.
template <class T>
struct hkArray
{
    hkArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C; the top bit says the memory is not the array's own
};


// The base; its own layout is not spelled out.
class hkbTransitionEffect
{
public:
    hkbTransitionEffect();
    virtual ~hkbTransitionEffect();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(hkbTransitionEffect) == 0x50, "hkbTransitionEffect size");

// Blends one generator into another.
class hkbBlendingTransitionEffect : public hkbTransitionEffect
{
public:
    hkbBlendingTransitionEffect();
    ~hkbBlendingTransitionEffect() override;

    float         unk50;  // 50
    float         unk54;  // 54
    std::uint16_t unk58;  // 58
    std::uint8_t  unk5A;  // 5A
    std::uint8_t  unk5B;  // 5B
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    hkArray<void> unk70;  // 70
    std::uint64_t unk80;  // 80
    std::uint16_t unk88;  // 88
};
