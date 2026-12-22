// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerd6b060, Elementd6b060, Allocatord6b060, g_allocatord6b060: GUESS(low); placeholders, only what the function uses is declared, g_allocatord6b060 is not yet defined in this repository
// Cleanupd6b140, Free, Functiond6b060, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, a_block, data, size, unk00: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A 56-byte array element; its cleanup is defined elsewhere, not reconstructed here.
struct Elementd6b060
{
    // Cleans one element up; call target 0xd6b140.
    void Cleanupd6b140();

    std::uint64_t unk00[7];  // 0x00
};

// Memory manager with slots before the one that releases a block; slot 0C releases.
struct Allocatord6b060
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

extern Allocatord6b060* g_allocatord6b060;

class Ownerd6b060
{
public:
    // Cleans up the elements from the last to the first and releases the block that holds them.
    void Functiond6b060();  // compared: 0xd6b060

    Elementd6b060* data;  // 0x00
    std::uint64_t size;   // 0x08
};