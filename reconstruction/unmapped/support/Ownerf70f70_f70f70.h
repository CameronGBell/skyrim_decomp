// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf70e90 (unmapped/support/Ownerf70e90_f70e90): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerf70f70, Ownerf70f70::Functionf70f70: GUESS(low); placeholder class named by its address
// a_count, a_data, a_index, unk00, unk14, unk16, unk20, unk24, unk26, unk27: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// g_table331eb80: GUESS(low); byte table stored at that address in the image, not yet defined in this repository
extern const std::uint8_t g_table331eb80[];

class Ownerf70f70
{
public:
    // unk00: GUESS(low); bytes before the count that this function does not touch
    std::uint8_t unk00[20];
    // unk14: GUESS(low); count, kept in 16 bits
    std::uint16_t unk14;
    // unk16: GUESS(low); bytes this function does not touch
    std::uint8_t unk16[10];
    // unk20: GUESS(low); index
    std::int32_t unk20;
    // unk24: GUESS(low); bytes this function does not touch
    std::uint8_t unk24[2];
    // unk26: GUESS(low); byte taken from the table at the index
    std::uint8_t unk26;
    // unk27: GUESS(low); bytes this function does not touch
    std::uint8_t unk27[17];
    // unk38: GUESS(low); data pointer, cleared when there is no data or no count
    const std::uint8_t* unk38;

    // guess: sets the data pointer, the count, the index and the table entry at the index; with no data or no count, clears these members instead
    void Functionf70f70(const std::uint8_t* a_data, std::int32_t a_count, std::int32_t a_index);
};
