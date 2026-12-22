// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf1a970, Entry_f1a970, Table_f1a970, gTable_f1a970, EnterLock_f1a970, LeaveLock_f1a970: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_f1a970 {
    std::uint8_t unk00[0x12];
    std::uint16_t value12;
    std::uint8_t unk14[0x4];
};
static_assert(offsetof(Entry_f1a970, value12) == 0x12, "Entry_f1a970::value12 offset");
static_assert(sizeof(Entry_f1a970) == 0x18, "Entry_f1a970 size");

struct Table_f1a970 {
    Entry_f1a970 entries[1];
    std::uint8_t unk18[0x3068];
    std::uint8_t lock3080[0x28];
};
static_assert(offsetof(Table_f1a970, lock3080) == 0x3080, "Table_f1a970::lock3080 offset");

extern Table_f1a970* gTable_f1a970;

extern "C" __declspec(dllimport) void __stdcall EnterLock_f1a970(void* a_lock);
extern "C" __declspec(dllimport) void __stdcall LeaveLock_f1a970(void* a_lock);

std::uint32_t Functionf1a970(std::uint32_t a_index);
