// Source exposure: binary-analysis (pinned image listing and standard headers only).
// Code origin: reconstruction from the pinned image listing; a twin of 0x27b300 (unmapped/support/Function_27b300.cpp), with its own table layout
// Adapted bodies: the compared body, the same as that of its twin 0x27b300 (unmapped/support/Function_27b300.cpp)
// SPDX-License-Identifier: CC0-1.0
// Function6c24d0, Table6c24d0, Entry6c24d0, HashKeyce2570, key, val, next, capacity, freeCount, sentinel, entries, unk00, unk04, unk14, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Entry6c24d0
{
    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    std::uint64_t val;    // 08
    Entry6c24d0*  next;   // 10
};
static_assert(sizeof(Entry6c24d0) == 0x18, "Entry6c24d0 size");

void HashKeyce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);  // external: 0xce2570

class Table6c24d0
{
public:
    std::uint8_t  unk00[0xC];   // 00, unknown region
    std::uint32_t capacity;     // 0C
    std::uint32_t freeCount;    // 10
    std::uint32_t unk14;        // 14
    Entry6c24d0*  sentinel;     // 18
    std::uint8_t  unk20[0x180]; // 20, unknown region
    Entry6c24d0*  entries;      // 1A0
};
static_assert(offsetof(Table6c24d0, capacity) == 0xC, "capacity offset");
static_assert(offsetof(Table6c24d0, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(Table6c24d0, entries) == 0x1A0, "entries offset");

bool Function6c24d0(Table6c24d0* a_this, const std::uint32_t& a_key, std::uint64_t* a_outVal);  // compared: 0x6c24d0
