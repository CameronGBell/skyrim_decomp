// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner15de520, Owner15de520::Function15de520: GUESS(low); only what the function uses is declared
// Cursor15de520, Cursor15de520::Callee15de580: GUESS(low) STANDIN; a scratch record, only what the function sets is declared; the callee is not reconstructed here
// Scratch15de520: GUESS(low) STANDIN; the local record that holds the cursor after a leading gap nothing touches
// unk00, unk10, unk18, unk30, unk34, cursor, base, position, origin: GUESS(low) STANDIN; unknown members at their offsets
// a_base, a_fourth, a_offset, a_second, a_third, scratch: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A scratch record that the function fills in part and hands to the callee.
struct Cursor15de520
{
    // Not reconstructed here; guess: works on the record using the three given values.
    void Callee15de580(void* a_second, void* a_third, void* a_fourth);

    std::uint64_t unk00[2];   // 00
    std::uint64_t unk10;      // 10
    std::uint64_t unk18[3];   // 18
    std::uint32_t unk30;      // 30
    std::uint32_t unk34[33];  // 34
    char* base;               // B8
    char* position;           // C0
    char* origin;             // C8
};

// The function's local: a leading gap nothing touches, then the cursor the callee works on.
struct Scratch15de520
{
    std::uint64_t unk00[2];  // 00
    Cursor15de520 cursor;    // 10
};

class Owner15de520
{
public:
    // Fills a scratch record with the base pointer, the base advanced by the offset and zeroed fields, then passes it and the last three arguments to the callee.
    static void Function15de520(char* a_base, std::int32_t a_offset, void* a_second, void* a_third, void* a_fourth);
};
