// Source exposure: mixed (community and sibling-map declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function9b54d0, Owner_9b54d0, FixedString_9b54d0, EmptyString_545380, InnerData_9b54d0, OuterData_9b54d0, RefCountPolicy_9b54d0: GUESS(low) STANDIN
// BSSpinLock, BSAutoLock, BSTSmartPointer, BSTHashMap: from bsscript/SkyrimVM_9da5f0.h, labelled there
// Acquire, Release, text, refCount, str08, str10, subTable08, unk00, tableE0, lock110, a_object, a_self, a_key1, a_key2, a_outA, a_outB, a_rhs, guard, outer, inner, hasOuter, found: GUESS(low)
#pragma once

#include "../../bsscript/SkyrimVM_9da5f0.h"

#include <cstddef>
#include <cstdint>

template <class T>
struct RefCountPolicy_9b54d0
{
    // Acquires an intrusive reference on a_object.
    static void Acquire(T* a_object)
    {
        // Reference count is updated atomically across threads.
        _InterlockedIncrement(&a_object->refCount);
    }

    // Releases an intrusive reference and deletes a_object when the count reaches zero.
    static void Release(T* a_object)
    {
        // Reference count is updated atomically across threads.
        if (_InterlockedDecrement(&a_object->refCount) == 0) {
            delete a_object;
        }
    }
};

class FixedString_9b54d0
{
public:
    ~FixedString_9b54d0();                                           // callee: 0xeb1100
    FixedString_9b54d0& operator=(const FixedString_9b54d0& a_rhs);  // callee: 0xeb11e0

    const char* text;  // 00
};
static_assert(sizeof(FixedString_9b54d0) == 0x08, "FixedString_9b54d0 size");

const FixedString_9b54d0& EmptyString_545380();  // callee: 0x545380

struct InnerData_9b54d0
{
    long               refCount;  // 00
    FixedString_9b54d0 str08;     // 08
    FixedString_9b54d0 str10;     // 10
};
static_assert(offsetof(InnerData_9b54d0, str08) == 0x08, "InnerData_9b54d0::str08 offset");
static_assert(offsetof(InnerData_9b54d0, str10) == 0x10, "InnerData_9b54d0::str10 offset");
static_assert(sizeof(InnerData_9b54d0) == 0x18, "InnerData_9b54d0 size");

struct OuterData_9b54d0
{
    long                                                                               refCount;    // 00
    BSTHashMap<std::uint32_t, BSTSmartPointer<InnerData_9b54d0, RefCountPolicy_9b54d0>> subTable08;  // 08
};
static_assert(offsetof(OuterData_9b54d0, subTable08) == 0x08, "OuterData_9b54d0::subTable08 offset");
static_assert(sizeof(OuterData_9b54d0) == 0x38, "OuterData_9b54d0 size");

struct Owner_9b54d0
{
    std::uint8_t                                                                       unk00[0xE0];  // 000
    BSTHashMap<std::uint32_t, BSTSmartPointer<OuterData_9b54d0, RefCountPolicy_9b54d0>> tableE0;     // 0E0
    BSSpinLock                                                                         lock110;      // 110
};
static_assert(offsetof(Owner_9b54d0, tableE0) == 0xE0, "Owner_9b54d0::tableE0 offset");
static_assert(offsetof(Owner_9b54d0, lock110) == 0x110, "Owner_9b54d0::lock110 offset");

bool Function9b54d0(Owner_9b54d0* a_self, std::uint32_t a_key1, std::uint32_t a_key2, FixedString_9b54d0* a_outA, FixedString_9b54d0* a_outB);  // compared: 0x9b54d0
