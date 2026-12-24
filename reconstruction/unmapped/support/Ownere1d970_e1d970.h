// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere1d970, Commande1d970, Calleee1daf0, unk00, unk0C, unk10, unk1C, Advance: GUESS(low); guess: a path walker that turns relative coordinates of a command into absolute ones
// a_command, a_offset, kind, latchStart, offset, pending, posX, posY, start, x0, x1, y0, y1: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a path command: a kind followed by up to four relative or absolute coordinates.
struct Commande1d970
{
    std::int32_t kind;  // 00
    std::int32_t x0;    // 04
    std::int32_t y0;    // 08
    std::int32_t x1;    // 0C
    std::int32_t y1;    // 10
};

class Ownere1d970
{
public:
    // guess: converts the command's relative values to absolute ones against the running position, then lowers a non-zero pending count by one, and copies the offset to start when the count is zero and the latch is set.
    void Advance(Commande1d970* a_command);  // compared: 0xe1d970

    // Not reconstructed here; guess: returns how far the command moves the running offset.
    std::int32_t Calleee1daf0(std::int32_t a_offset, Commande1d970* a_command);  // 0xe1daf0

    std::uint64_t unk00;        // 00
    std::int32_t  start;        // 08
    std::uint32_t unk0C;        // 0C
    std::uint32_t unk10;        // 10
    std::int32_t  posX;         // 14
    std::int32_t  posY;         // 18
    std::uint32_t unk1C;        // 1C
    std::int32_t  pending;      // 20
    std::int32_t  offset;       // 24
    std::uint8_t  latchStart;   // 28
};
