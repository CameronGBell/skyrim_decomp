// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerf70e90, Ownerf70e90::Functionf70e90: GUESS(low); placeholder class named by its address
// a_count, a_data, a_index, unk00, unk12, unk14, unk1C, unk20, unk25, unk26: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// g_table331eb86: GUESS(low); byte table stored at that address in the image, not yet defined in this repository
extern const std::uint8_t g_table331eb86[];

class Ownerf70e90
{
public:
    // unk00: GUESS(low); bytes before the count that this function does not touch
    std::uint8_t unk00[18];
    // unk12: GUESS(low); count, kept in 16 bits
    std::uint16_t unk12;
    // unk14: GUESS(low); bytes this function does not touch
    std::uint8_t unk14[8];
    // unk1C: GUESS(low); index
    std::int32_t unk1C;
    // unk20: GUESS(low); bytes this function does not touch
    std::uint8_t unk20[5];
    // unk25: GUESS(low); byte taken from the table at the index
    std::uint8_t unk25;
    // unk26: GUESS(low); bytes this function does not touch
    std::uint8_t unk26[10];
    // unk30: GUESS(low); data pointer, cleared when there is no data or no count
    const std::uint8_t* unk30;

    // guess: sets the data pointer, the count, the index and the table entry at the index; with no data or no count, clears these members instead
    void Functionf70e90(const std::uint8_t* a_data, std::int32_t a_count, std::int32_t a_index);
};
