// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function117580, Slot_117580, Writer_117580, gEmpty_117580, WriteSlot_117580: GUESS(low)
#pragma once

#include <cstdint>

struct Slot_117580
{
    std::uint64_t val00;  // 00
    std::uint32_t val08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Slot_117580) == 0x10, "Slot_117580 size");

struct Writer_117580
{
    std::uint8_t unk00[0x08];  // 00
    Slot_117580* cur08;        // 08
};

extern const char gEmpty_117580[];

void WriteSlot_117580(Slot_117580* a_slot, const char* a_text, std::uint32_t a_flag);

void Function117580(Writer_117580* a_writer, const char* const* a_textPtr);  // compared: 0x117580
