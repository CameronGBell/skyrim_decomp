// Source exposure: mixed (the pinned image listing; names from the included leaves/GuardedCallbacks.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x137b8d0 (unmapped/support/Owner137b8d0_137b8d0): source copied, names replaced by placeholders.
// CallbackGuard3356368, CallbackSlot3356370: from leaves/GuardedCallbacks.h, labelled there
// Owner137b9c0, Owner137b9c0::Function137b9c0, Buffer137b9c0, Subobject137b9c0, ReleaseBlock137b9c0, unk00, unk18, unk60, unk78, unkb8, unkd0, unk110: GUESS(low) STANDIN; only what the code uses is declared
// a_block, a_object, begin, capacity, end: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "leaves/GuardedCallbacks.h"

// guess: hands a block back through the guarded release hook, when the hook is installed.
inline void ReleaseBlock137b9c0(void* a_block)
{
    if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr) {
        CallbackSlot3356370(a_block);
    }
}

// guess: a block pointer with its end and capacity markers, as a growable buffer keeps them; releasing it clears all three.
struct Buffer137b9c0
{
    // guess: releases the block when there is one and clears the three markers.
    ~Buffer137b9c0()
    {
        if (begin != nullptr) {
            ReleaseBlock137b9c0(begin);
            begin = nullptr;
            end = nullptr;
            capacity = nullptr;
        }
    }

    void* begin;     // 00
    void* end;       // 08
    void* capacity;  // 10
};

// guess: a member with a destructor of its own that is not reconstructed here; its contents are not used.
struct Subobject137b9c0
{
    // Not reconstructed here; guess: tears the sub-object down.
    ~Subobject137b9c0();

    std::uint64_t unk00;  // 00
};

// guess: an object that owns three buffers and a sub-object; the static function destroys and frees it.
class Owner137b9c0
{
public:
    // guess: does nothing for a null pointer; otherwise runs the object's destructor, which tears down the sub-object
    // and the three buffers, and releases the object's own block through the guarded release hook.
    static void Function137b9c0(Owner137b9c0* a_object);  // compared: 0x137b9c0

    Buffer137b9c0 unk00;       // 00
    std::uint64_t unk18[9];    // 18
    Buffer137b9c0 unk60;       // 60
    std::uint64_t unk78[8];    // 78
    Buffer137b9c0 unkb8;       // B8
    std::uint64_t unkd0[8];    // D0
    Subobject137b9c0 unk110;   // 110
};
