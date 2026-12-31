// Source exposure: mixed (the pinned image listing; sibling bodies named by the origin check only, not opened; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the member is _data there
// hkBool, hkEnum, value, ptr, a_value: GUESS(low) STANDIN; small Havok value classes
// kCloneState0, kNoID: GUESS(low)
// hkStringPtr, memSizeAndFlags, referenceCount, hkRefPtr, CloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkBool.h:13 resembles hkBool::hkBool (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/havok/hkBase_decl_hkclassenum.h:21 resembles hkBool::hkBool (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_0_o2.cpp:456 resembles hkBool::hkBool (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkEnum.h:14 resembles hkEnum::hkEnum (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_od.cpp:366 resembles hkEnum::hkEnum (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:2348 resembles hkEnum::hkEnum (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The Havok boolean: one byte with its own constructor.
class hkBool
{
public:
    hkBool() {}
    hkBool(bool a_value) { value = static_cast<char>(a_value); }

    char value;  // 00
};

// An enumeration kept in a smaller integer.
template <class E, class Storage>
class hkEnum
{
public:
    hkEnum() {}
    hkEnum(E a_value) { value = static_cast<Storage>(a_value); }

    Storage value;  // 00
};

// A counted reference that starts empty.
template <class T>
class hkRefPtr
{
public:
    hkRefPtr() :
        ptr(nullptr)
    {}

    T* ptr;  // 00
};

enum CloneState
{
    kCloneState0 = 0
};

class hkStringPtr
{
public:
    hkStringPtr();  // callee at 0xaa76c0

    char* data;  // 00
};

constexpr std::int32_t kNoID = -1;

class hkReferencedObject
{
public:
    hkReferencedObject() {}
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSizeAndFlags = 0xFFFF;  // 08
    std::int16_t  referenceCount = 1;        // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");
