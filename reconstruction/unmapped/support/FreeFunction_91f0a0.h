// Source exposure: mixed (the pinned image listing; community declarations and sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function91f0a0, InventoryItem91f0a0, GetName, Unk_00, Unk_01, Unk_02, kind, entry, unk08, unk10, kSoulGemKind, a_left, a_right: GUESS(low) STANDIN; the item class is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/inventory/InventoryEntry228bc0.h"

// guess: a line of an item list.
class InventoryItem91f0a0
{
public:
    // guess: soul gems, since two items of this kind are compared by their soul value.
    static constexpr std::int32_t kSoulGemKind = 0x40;

    virtual void        Unk_00();         // 00
    virtual void        Unk_01();         // 01
    virtual void        Unk_02();         // 02
    virtual const char* GetName() const;  // 03

    std::uint32_t         unk08;  // 08
    std::int32_t          kind;   // 0C
    std::uint64_t         unk10;  // 10
    InventoryEntry228bc0* entry;  // 18
};
static_assert(offsetof(InventoryItem91f0a0, kind) == 0x0C, "InventoryItem91f0a0::kind offset");
static_assert(offsetof(InventoryItem91f0a0, entry) == 0x18, "InventoryItem91f0a0::entry offset");

// Orders two items: by kind, soul gems by soul value with the greater one first, all others by name.
std::int32_t Function91f0a0(InventoryItem91f0a0* const* a_left, InventoryItem91f0a0* const* a_right);  // compared: 0x91f0a0
