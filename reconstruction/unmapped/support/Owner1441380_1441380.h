// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Element1264e70.h and Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14412c0 (unmapped/support/Owner14412c0_14412c0): source copied, names replaced by placeholders.
// Owner1441380, Owner1441380::DeleteObject, Object1441380, Object1441380::ReleaseBlock, Member890, Member890::~Member890, Member8a8, Member8a8::~Member8a8 and the members of these classes: GUESS(low) STANDIN; only what the function uses is declared
// Array1264e70, Array1264e70::~Array1264e70, first, last, end, Element1264e70: from unmapped/support/Element1264e70.h, labelled there
// Allocator3356368, g_allocator3356368, acquire, release: from unmapped/support/Allocator3356368.h, labelled there (included by the .h, through Element1264e70.h)
// a_block, a_object, unk00, unk18, unk70, unk88, unk890, unk8A8: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Element1264e70.h"

// guess: a member whose destructor is not reconstructed here; its size is taken from the gap to the next member.
class Member890
{
public:
    // Not reconstructed here; guess: tears the member down.
    ~Member890();  // 0x1441d40

    std::uint64_t unk00[3];  // 00
};

// guess: a member whose destructor is not reconstructed here; only the first word is declared.
class Member8a8
{
public:
    // Not reconstructed here; guess: tears the member down.
    ~Member8a8();  // 0x1441bd0

    std::uint64_t unk00;  // 00
};

// guess: an object with two pointer arrays and two members that need a destructor; its memory goes back
// through the allocator hook.
class Object1441380
{
public:
    // Gives a block back through the allocator hook when both hooks are set.
    static void ReleaseBlock(void* a_block)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_block);
        }
    }

    Array1264e70 unk00;         // 00
    std::uint64_t unk18[11];    // 18
    Array1264e70 unk70;         // 70
    std::uint64_t unk88[257];   // 88
    Member890 unk890;           // 890
    Member8a8 unk8A8;           // 8A8
};
static_assert(sizeof(Array1264e70) == 0x18, "Array1264e70 size");

class Owner1441380
{
public:
    // Deletes the object, destroying its members first; a null pointer does nothing.
    static void DeleteObject(Object1441380* a_object);  // compared: 0x1441380
};
