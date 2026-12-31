// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1555260, Owner_1555260, Entry_1555260, SlotState_1555260, gState_1555260: GUESS(low) STANDIN
// gEntries_1555260, gFlag_1555260: GUESS(low) STANDIN
// index, ptr, flags0, dirtyBits, slots, unk00, unk08, a_owner, a_slot, idx, current: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_1555260
{
    std::uint8_t unk00[0x0c];  // 0x00
    std::int32_t index;        // 0x0c
};
static_assert(offsetof(Owner_1555260, index) == 0x0c, "index offset");

struct Entry_1555260
{
    void* ptr;                 // 0x00
    std::uint8_t unk08[0x90];  // 0x08
};
static_assert(sizeof(Entry_1555260) == 0x98, "Entry_1555260 size");

struct SlotState_1555260
{
    std::uint32_t flags0;      // 0x00
    std::uint32_t dirtyBits;   // 0x04
    std::uint8_t unk08[0x138]; // 0x08
    void* slots[1];            // 0x140
};
static_assert(offsetof(SlotState_1555260, dirtyBits) == 0x04, "dirtyBits offset");
static_assert(offsetof(SlotState_1555260, slots) == 0x140, "slots offset");

extern SlotState_1555260 gState_1555260;     // rva: 0x20cfc00
extern Entry_1555260 gEntries_1555260[];   // rva: 0x3333fe0
extern bool gFlag_1555260;                 // rva: 0x3331f72

void Function1555260(const Owner_1555260* a_owner, std::uint32_t a_slot);  // compared: 0x1555260
