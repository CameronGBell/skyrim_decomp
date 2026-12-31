// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// RecordArray878ec0, RecordArray878ec0::ConstructRange, Record878ec0, PointerList878ec0, items, capacity, size, data, unk00, unk08, unk20, unk30, a_first, a_count: GUESS(low) STANDIN; only the sizes and the cleared members are known
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// guess: the start of an array: its block, how many fit and how many there are
struct PointerList878ec0
{
    PointerList878ec0() : items(nullptr), capacity(0) {}

    void*         items;     // 00
    std::uint32_t capacity;  // 08
};

struct Record878ec0
{
    Record878ec0() : unk00(0), size(0) {}

    std::uint32_t     unk00;  // 00
    PointerList878ec0 unk08;  // 08
    std::uint32_t     size;   // 18
    PointerList878ec0 unk20;  // 20
    std::uint64_t     unk30;  // 30
};
static_assert(offsetof(Record878ec0, unk20) == 0x20, "Record878ec0::unk20 offset");
static_assert(sizeof(Record878ec0) == 0x38, "Record878ec0 size");

struct RecordArray878ec0
{
    void ConstructRange(std::uint32_t a_first, std::uint32_t a_count);  // compared: 0x878ec0

    Record878ec0* data;  // 00
};
