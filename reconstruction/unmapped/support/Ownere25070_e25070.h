// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd6b060 (unmapped/support/Ownerd6b060_d6b060): source copied, names replaced by placeholders, and the names it refers to set to this function's own (Cleanupe03a50).
// Ownere25070, Elemente25070, Allocatore25070, g_allocatore25070: GUESS(low); placeholders, only what the function uses is declared, g_allocatore25070 is not yet defined in this repository
// Cleanupe03a50, Free, Functione25070, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, a_block, data, size, unk00: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A 56-byte array element; its cleanup is defined elsewhere, not reconstructed here.
struct Elemente25070
{
    // Cleans one element up; call target 0xe03a50.
    void Cleanupe03a50();

    std::uint64_t unk00[7];  // 0x00
};

// Memory manager with slots before the one that releases a block; slot 0C releases.
struct Allocatore25070
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Free(void* a_block);  // 0C
};

extern Allocatore25070* g_allocatore25070;

class Ownere25070
{
public:
    // Cleans up the elements from the last to the first and releases the block that holds them.
    void Functione25070();  // compared: 0xe25070

    Elemente25070* data;  // 0x00
    std::uint64_t size;   // 0x08
};