// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Functione76e20, HighlightInfo_e76e20, Entry_e76e20, Table_e76e20: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct HighlightInfo_e76e20
{
    HighlightInfo_e76e20() : color00(0), color04(0), color08(0), flags0c(0) {}

    HighlightInfo_e76e20(const HighlightInfo_e76e20& a_other) :
        color00(a_other.color00),
        color04(a_other.color04),
        color08(a_other.color08),
        flags0c(a_other.flags0c)
    {}

    std::uint32_t color00;  // 00
    std::uint32_t color04;  // 04
    std::uint32_t color08;  // 08
    std::uint8_t  flags0c;  // 0C
};
static_assert(offsetof(HighlightInfo_e76e20, color04) == 0x04, "HighlightInfo_e76e20::color04 offset");
static_assert(offsetof(HighlightInfo_e76e20, color08) == 0x08, "HighlightInfo_e76e20::color08 offset");
static_assert(offsetof(HighlightInfo_e76e20, flags0c) == 0x0C, "HighlightInfo_e76e20::flags0c offset");

struct Entry_e76e20
{
    Entry_e76e20() : f00(~std::uint64_t(0)), f08(0), f10(-1), f18(0), f20(0), key28(0), info2c() {}

    Entry_e76e20(const Entry_e76e20& a_other) :
        f00(a_other.f00),
        f08(a_other.f08),
        f10(a_other.f10),
        f18(a_other.f18),
        f20(a_other.f20),
        key28(a_other.key28),
        info2c(a_other.info2c)
    {}

    std::uint64_t        f00;     // 00
    std::uint64_t        f08;     // 08
    std::int64_t         f10;     // 10
    std::uint64_t        f18;     // 18
    std::uint64_t        f20;     // 20
    std::uint32_t        key28;   // 28
    HighlightInfo_e76e20 info2c;  // 2C
};
static_assert(offsetof(Entry_e76e20, f08) == 0x08, "Entry_e76e20::f08 offset");
static_assert(offsetof(Entry_e76e20, f10) == 0x10, "Entry_e76e20::f10 offset");
static_assert(offsetof(Entry_e76e20, f18) == 0x18, "Entry_e76e20::f18 offset");
static_assert(offsetof(Entry_e76e20, f20) == 0x20, "Entry_e76e20::f20 offset");
static_assert(offsetof(Entry_e76e20, key28) == 0x28, "Entry_e76e20::key28 offset");
static_assert(offsetof(Entry_e76e20, info2c) == 0x2C, "Entry_e76e20::info2c offset");
static_assert(sizeof(Entry_e76e20) == 0x40, "Entry_e76e20 size");

struct Table_e76e20
{
    Entry_e76e20* data00;  // 00
    std::intptr_t size08;  // 08
};
static_assert(offsetof(Table_e76e20, size08) == 0x08, "Table_e76e20::size08 offset");

Entry_e76e20* Functione76e20(const Table_e76e20* a_self, Entry_e76e20* a_out, std::uint32_t a_key);
