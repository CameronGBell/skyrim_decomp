// Source exposure: mixed (the pinned image listing; the shared GuardedCallbacks header, which carries its own credit; names from the included leaves/GuardedCallbacks.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// CallbackGuard3356368, CallbackSlot3356370, GuardedCallbacks: from leaves/GuardedCallbacks.h, labelled there
// Owner13607d0, Owner13607d0::Function, Object13607d0, Object13607d0::ReleaseMemory, Buffer13607d0, Part13607d0, Part13607d0::~Part13607d0, data, unk00, unk08, unk10, unk18, buffer, part, a_object, a_memory: GUESS(low); placeholder names
#pragma once

#include <cstdint>

#include "../../leaves/GuardedCallbacks.h"

// guess: a part of an object that has its own teardown; only its address is used.
struct Part13607d0
{
    // Not reconstructed here; guess: tears the part down.
    ~Part13607d0();  // external: 0x1361000

    std::uint64_t unk00;  // 00
};

// guess: an owned block pointer and two words that are cleared with it.
struct Buffer13607d0
{
    // guess: when a block is held, releases it through the guarded callback and clears the three words.
    ~Buffer13607d0()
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
struct Object13607d0
{
    // guess: releases a block through the guarded callback when the guard and the callback are both set.
    static void ReleaseMemory(void* a_memory)
    {
        if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr) {
            CallbackSlot3356370(a_memory);
        }
    }

    Buffer13607d0 buffer;      // 00
    std::uint8_t unk18[48];  // 18
    Part13607d0 part;          // 48
};

// guess: a holder for one free function that destroys such an object.
class Owner13607d0
{
public:
    // guess: destroys the object, which tears down its part, then its buffer, then releases its memory; a null object does nothing.
    static void Function(Object13607d0* a_object);
};