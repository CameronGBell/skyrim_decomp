// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14d93b0, ScopedMemCtx_14d93b0, FixedString_14d93b0, ScrapArrayAllocator_14d93b0, ArrayBase_14d93b0, ScrapStringArray_14d93b0, Tail_14d93b0, Owner_14d93b0, ClearScrapArray, g_memCtx_14d93b0_tls_0x768, GetDefaultStr0_545380, GetDefaultStr1_17eed0, ResetTail_14d7570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memCtx_14d93b0_tls_0x768;

struct ScopedMemCtx_14d93b0
{
    explicit ScopedMemCtx_14d93b0(std::uint32_t a_ctx) : saved00(g_memCtx_14d93b0_tls_0x768)
    {
        g_memCtx_14d93b0_tls_0x768 = a_ctx;
    }

    ~ScopedMemCtx_14d93b0()
    {
        g_memCtx_14d93b0_tls_0x768 = saved00;
    }

    std::uint32_t saved00;  // 00
};
static_assert(sizeof(ScopedMemCtx_14d93b0) == 0x4, "ScopedMemCtx_14d93b0 size");

struct FixedString_14d93b0
{
    ~FixedString_14d93b0();
    FixedString_14d93b0& operator=(const FixedString_14d93b0& a_other);

    const char* data00;  // 00
};
static_assert(sizeof(FixedString_14d93b0) == 0x8, "FixedString_14d93b0 size");

struct ScrapArrayAllocator_14d93b0
{
    void Deallocate();

    void*         allocator00;  // 00
    void*         data08;       // 08
    std::uint32_t capacity10;   // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(ScrapArrayAllocator_14d93b0) == 0x18, "ScrapArrayAllocator_14d93b0 size");

struct ArrayBase_14d93b0
{
    std::uint32_t size00;  // 00
    std::uint32_t unk04;   // 04
};
static_assert(sizeof(ArrayBase_14d93b0) == 0x8, "ArrayBase_14d93b0 size");

struct ScrapStringArray_14d93b0 : ScrapArrayAllocator_14d93b0, ArrayBase_14d93b0
{
};
static_assert(offsetof(ScrapStringArray_14d93b0, data08) == 0x08, "ScrapStringArray_14d93b0::data08 offset");
static_assert(offsetof(ScrapStringArray_14d93b0, size00) == 0x18, "ScrapStringArray_14d93b0::size00 offset");
static_assert(sizeof(ScrapStringArray_14d93b0) == 0x20, "ScrapStringArray_14d93b0 size");

struct Tail_14d93b0
{
    std::uint64_t unk00;  // 00
};

struct Owner_14d93b0
{
    FixedString_14d93b0      str00;     // 00
    FixedString_14d93b0      str08;     // 08
    bool                     flag10;    // 10
    bool                     flag11;    // 11
    std::uint16_t            unk12;     // 12
    std::uint32_t            unk14;     // 14
    std::uint32_t            field18;   // 18
    std::uint32_t            unk1C;     // 1C
    ScrapStringArray_14d93b0 list20;    // 20
    ScrapStringArray_14d93b0 list40;    // 40
    ScrapStringArray_14d93b0 list60;    // 60
    ScrapStringArray_14d93b0 list80;    // 80
    Tail_14d93b0             tailA0;    // A0
};
static_assert(offsetof(Owner_14d93b0, flag10) == 0x10, "Owner_14d93b0::flag10 offset");
static_assert(offsetof(Owner_14d93b0, flag11) == 0x11, "Owner_14d93b0::flag11 offset");
static_assert(offsetof(Owner_14d93b0, field18) == 0x18, "Owner_14d93b0::field18 offset");
static_assert(offsetof(Owner_14d93b0, list20) == 0x20, "Owner_14d93b0::list20 offset");
static_assert(offsetof(Owner_14d93b0, list40) == 0x40, "Owner_14d93b0::list40 offset");
static_assert(offsetof(Owner_14d93b0, list60) == 0x60, "Owner_14d93b0::list60 offset");
static_assert(offsetof(Owner_14d93b0, list80) == 0x80, "Owner_14d93b0::list80 offset");
static_assert(offsetof(Owner_14d93b0, tailA0) == 0xA0, "Owner_14d93b0::tailA0 offset");

const FixedString_14d93b0& GetDefaultStr0_545380();
const FixedString_14d93b0& GetDefaultStr1_17eed0();
void ResetTail_14d7570(Tail_14d93b0* a_tail);

void Function14d93b0(Owner_14d93b0* a_self);
