// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x579830 (unmapped/support/Owner579830_579830): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner5a3060, Owner5a3060::Function5a3060, Owner5a3060::ReadByte, Owner5a3060::Callee5a7260, Owner5a3060::unk00, Owner5a3060::refillEnabled, Owner5a3060::unk34, Owner5a3060::unk38, Owner5a3060::cursor, Owner5a3060::end: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a byte stream over a buffer that can be refilled when it runs out.
class Owner5a3060
{
public:
    // Callee at 0x5a7260, declared only; guess: it refills the buffer.
    void Callee5a7260();

    // Reads two bytes, the first being the high one, and returns them as a 16-bit value.
    int Function5a3060();

    // Returns the next byte of the buffer. When the buffer is used up it is refilled first if refilling is enabled;
    // otherwise it returns 0.
    std::uint8_t ReadByte()
    {
        if (cursor < end) {
            return *cursor++;
        }
        if (refillEnabled != 0) {
            Callee5a7260();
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
static_assert(offsetof(Owner5a3060, refillEnabled) == 0x30, "refillEnabled offset");
static_assert(offsetof(Owner5a3060, cursor) == 0xB8, "cursor offset");
static_assert(offsetof(Owner5a3060, end) == 0xC0, "end offset");