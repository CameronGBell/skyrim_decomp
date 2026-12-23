// Source exposure: mixed (the pinned image listing; the shared hkPackfileData header, which carries its own credit; names from the included bshavok/hkPackfileData_cbfaf0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkThreadMemory, hkThreadMemory::allocator: from bshavok/hkPackfileData_cbfaf0.h, labelled there
// RouterTlsSlot325a844, TlsGetValueSlot17c8418: GUESS(low); placeholders named by their addresses (bshavok/hkPackfileData_cbfaf0.h declares them without a label)
// Ownerad18d0, Ownerad18d0::Function, BlockHeapad18d0, BlockHeapad18d0::Unk_00, BlockHeapad18d0::Unk_01, BlockHeapad18d0::BlockFree, data, count, a_block, a_size: GUESS(low); placeholder names
// buffer, elementCount, kElementSize, memory: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bshavok/hkPackfileData_cbfaf0.h"

// guess: the memory router's block heap; only the third table slot is called here.
class BlockHeapad18d0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void BlockFree(void* a_block, int a_size);  // 02
};

// guess: a buffer of 24-byte elements with an element count.
class Ownerad18d0
{
public:
    // guess: when the element count is not zero, frees the buffer through the block heap of the
    // current thread's memory router, sized as count times the element size; does nothing otherwise.
    void Function();

    void* data;          // 00
    std::int32_t count;  // 08
};