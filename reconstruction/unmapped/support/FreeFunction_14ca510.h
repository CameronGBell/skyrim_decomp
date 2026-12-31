// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14ca510, RefObj_14ca510, RefPtr_14ca510, FixedStr_14ca510, Field28_14ca510, Field38_14ca510, Out5_14ca510, Out6_14ca510, Source_14ca510: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_14ca510
{
    ~RefObj_14ca510();  // callee at 0x1491e00

    long          refCount;  // 00
    std::uint32_t unk04;     // 04
    std::uint64_t unk08[6];  // 08
};
static_assert(sizeof(RefObj_14ca510) == 0x38, "RefObj_14ca510 size");

struct RefPtr_14ca510
{
    RefPtr_14ca510& operator=(const RefPtr_14ca510& a_other)
    {
        RefObj_14ca510* next = a_other.ptr;
        RefObj_14ca510* prev = ptr;
        if (next != prev) {
            if (next) {
                // atomic reference count increment matching target
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            // atomic reference count decrement matching target
            if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                delete prev;
            }
        }
        return *this;
    }

    RefObj_14ca510* ptr;  // 00
};
static_assert(sizeof(RefPtr_14ca510) == 0x8, "RefPtr_14ca510 size");

struct FixedStr_14ca510
{
    void CopyFrom(const FixedStr_14ca510& a_other);  // callee at 0xeb11e0

    const char* data;  // 00
};
static_assert(sizeof(FixedStr_14ca510) == 0x8, "FixedStr_14ca510 size");

struct Field28_14ca510
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Field28_14ca510) == 0x10, "Field28_14ca510 size");

struct Out5_14ca510
{
    void CopyFrom(const Field28_14ca510& a_other);  // callee at 0x1491b00
};

struct Out6_14ca510;

struct Field38_14ca510
{
    void CopyTo(Out6_14ca510* a_out);  // callee at 0x14c2f00

    std::uint64_t unk00;  // 00
};

struct Source_14ca510
{
    std::uint64_t    unk00[2];  // 00
    std::uint32_t    unk10;     // 10
    std::uint32_t    unk14;     // 14
    RefPtr_14ca510   ptr18;     // 18
    FixedStr_14ca510 str20;     // 20
    Field28_14ca510  field28;   // 28
    Field38_14ca510  field38;   // 38
};
static_assert(offsetof(Source_14ca510, unk10) == 0x10, "Source_14ca510::unk10 offset");
static_assert(offsetof(Source_14ca510, ptr18) == 0x18, "Source_14ca510::ptr18 offset");
static_assert(offsetof(Source_14ca510, str20) == 0x20, "Source_14ca510::str20 offset");
static_assert(offsetof(Source_14ca510, field28) == 0x28, "Source_14ca510::field28 offset");
static_assert(offsetof(Source_14ca510, field38) == 0x38, "Source_14ca510::field38 offset");

bool Function14ca510(
    Source_14ca510*   a_self,
    std::uint32_t*    a_outVal,
    RefPtr_14ca510*   a_outPtr,
    FixedStr_14ca510* a_outStr,
    Out5_14ca510*     a_out5,
    Out6_14ca510*     a_out6);  // compared: 0x14ca510
