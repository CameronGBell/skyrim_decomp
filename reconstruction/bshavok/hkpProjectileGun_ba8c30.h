// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpProjectileGun, hkpFirstPersonGun: EXE_RTTI
// unk08, unk48: GUESS(low); the members are named by offset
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
class hkpFirstPersonGun
{
public:
    hkpFirstPersonGun();
    virtual ~hkpFirstPersonGun();

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(hkpFirstPersonGun) == 0x48, "hkpFirstPersonGun size");

// A gun that fires bodies.
class hkpProjectileGun : public hkpFirstPersonGun
{
public:
    hkpProjectileGun();
    ~hkpProjectileGun() override;

    hkArray<void> unk48;  // 48
};
