// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione9d2b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key_e9d2b0
{
    std::uint64_t a00;  // 00
    std::uint16_t b08;  // 08
    std::uint8_t  c0A;  // 0A
    std::uint8_t  d0B;  // 0B
    std::uint8_t  e0C;  // 0C
    std::uint8_t  f0D;  // 0D
    std::uint8_t  g0E;  // 0E
    std::uint8_t  h0F;  // 0F
};
static_assert(offsetof(Key_e9d2b0, b08) == 0x08, "Key_e9d2b0::b08");
static_assert(offsetof(Key_e9d2b0, c0A) == 0x0A, "Key_e9d2b0::c0A");
static_assert(offsetof(Key_e9d2b0, d0B) == 0x0B, "Key_e9d2b0::d0B");
static_assert(offsetof(Key_e9d2b0, e0C) == 0x0C, "Key_e9d2b0::e0C");
static_assert(offsetof(Key_e9d2b0, f0D) == 0x0D, "Key_e9d2b0::f0D");
static_assert(offsetof(Key_e9d2b0, g0E) == 0x0E, "Key_e9d2b0::g0E");
static_assert(offsetof(Key_e9d2b0, h0F) == 0x0F, "Key_e9d2b0::h0F");
static_assert(sizeof(Key_e9d2b0) == 0x10, "Key_e9d2b0 size");

struct Entry_e9d2b0
{
    std::int64_t  next00;     // 00
    std::uint64_t hashIdx08;  // 08
    Key_e9d2b0    key10;      // 10
    std::uint64_t data20;     // 20
};
static_assert(offsetof(Entry_e9d2b0, hashIdx08) == 0x08, "Entry_e9d2b0::hashIdx08");
static_assert(offsetof(Entry_e9d2b0, key10) == 0x10, "Entry_e9d2b0::key10");
static_assert(offsetof(Entry_e9d2b0, data20) == 0x20, "Entry_e9d2b0::data20");
static_assert(sizeof(Entry_e9d2b0) == 0x28, "Entry_e9d2b0 size");

struct Table_e9d2b0
{
    std::uint64_t size00;        // 00
    std::uint64_t sizeMask08;    // 08
    Entry_e9d2b0  entries10[1];  // 10
};
static_assert(offsetof(Table_e9d2b0, sizeMask08) == 0x08, "Table_e9d2b0::sizeMask08");
static_assert(offsetof(Table_e9d2b0, entries10) == 0x10, "Table_e9d2b0::entries10");

struct HashSet_e9d2b0
{
    Table_e9d2b0* table00;  // 00
};

void Functione9d2b0(HashSet_e9d2b0* a_self, const Key_e9d2b0* a_key);  // compared: 0xe9d2b0
