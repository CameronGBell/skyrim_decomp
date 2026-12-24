// Source exposure: mixed (the pinned image listing; the shared GuardedCallbacks header, which carries its own credit; names from the included leaves/GuardedCallbacks.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13607d0 (unmapped/support/Owner13607d0_13607d0): source copied, names replaced by placeholders.
// CallbackGuard3356368, CallbackSlot3356370: from leaves/GuardedCallbacks.h, labelled there
// Owner1360840, Owner1360840::Function, Object1360840, Object1360840::ReleaseMemory, Buffer1360840, Part1360840, data, unk00, unk08, unk10, unk18, buffer, part, a_object, a_memory: GUESS(low); placeholder names
#pragma once

#include <cstdint>

#include "../../leaves/GuardedCallbacks.h"

// guess: a part of an object that has its own teardown; only its address is used.
struct Part1360840
{
    // Not reconstructed here; guess: tears the part down.
    ~Part1360840();  // external: 0x1361000

    std::uint64_t unk00;  // 00
};

// guess: an owned block pointer and two words that are cleared with it.
struct Buffer1360840
{
    // guess: when a block is held, releases it through the guarded callback and clears the three words.
    ~Buffer1360840()
    {
        if (data != nullptr) {
            if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr) {
                CallbackSlot3356370(data);
            }
            data = nullptr;
            unk08 = 0;
            unk10 = 0;
        }
    }

    void* data;           // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// guess: an object made of a buffer and, at offset 0x48, a part; it is released through the guarded callback.
struct Object1360840
{
    // guess: releases a block through the guarded callback when the guard and the callback are both set.
    static void ReleaseMemory(void* a_memory)
    {
        if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr) {
            CallbackSlot3356370(a_memory);
        }
    }

    Buffer1360840 buffer;      // 00
    std::uint8_t unk18[48];  // 18
    Part1360840 part;          // 48
};

// guess: a holder for one free function that destroys such an object.
class Owner1360840
{
public:
    // guess: destroys the object, which tears down its part, then its buffer, then releases its memory; a null object does nothing.
    static void Function(Object1360840* a_object);
};