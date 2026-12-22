// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner579830, Owner579830::Function579830, Owner579830::ReadByte, Owner579830::Callee57ae50, Owner579830::unk00, Owner579830::refillEnabled, Owner579830::unk34, Owner579830::unk38, Owner579830::cursor, Owner579830::end: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a byte stream over a buffer that can be refilled when it runs out.
class Owner579830
{
public:
    // Callee at 0x57ae50, declared only; guess: it refills the buffer.
    void Callee57ae50();

    // Reads two bytes, the first being the high one, and returns them as a 16-bit value.
    int Function579830();

    // Returns the next byte of the buffer. When the buffer is used up it is refilled first if refilling is enabled;
    // otherwise it returns 0.
    std::uint8_t ReadByte()
    {
        if (cursor < end) {
            return *cursor++;
        }
        if (refillEnabled != 0) {
            Callee57ae50();
            return *cursor++;
        }
        return 0;
    }

    std::uint64_t unk00[6];         // 00 (nothing here is touched by this function)
    std::uint32_t refillEnabled;    // 30
    std::uint32_t unk34;            // 34 (nothing here is touched by this function)
    std::uint64_t unk38[16];        // 38 (nothing here is touched by this function)
    const std::uint8_t* cursor;     // B8
    const std::uint8_t* end;        // C0
};
static_assert(offsetof(Owner579830, refillEnabled) == 0x30, "refillEnabled offset");
static_assert(offsetof(Owner579830, cursor) == 0xB8, "cursor offset");
static_assert(offsetof(Owner579830, end) == 0xC0, "end offset");