// Source exposure: mixed (pinned image listing).
// Code origin: adapted from the matched twin FreeFunction_1309440 (same instruction shape at another address, with 0x10-byte slots); written from the pinned image listing. Inferred names are guesses.
// Adapted bodies: reconstruction/unmapped/support/FreeFunction_1309440.cpp (merged in this repository, CC0-1.0; the range destructor shape is taken from it).
// SPDX-License-Identifier: CC0-1.0
// Slot1382fc0, Range1382fc0, begin, end, obj, callback, Invoke: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Slot1382fc0
{
    void* obj;                  // 00
    void (*callback)(void*);    // 08

    // noexcept: target exception data has a terminate state covering this callback
    void Invoke() noexcept
    {
        if (callback) {
            callback(obj);
        }
        obj = nullptr;
    }
};
static_assert(offsetof(Slot1382fc0, callback) == 0x08, "Slot1382fc0::callback offset");
static_assert(sizeof(Slot1382fc0) == 0x10, "Slot1382fc0 size");

struct Range1382fc0
{
    ~Range1382fc0();  // compared: 0x1382fc0

    Slot1382fc0* begin;  // 00
    Slot1382fc0* end;    // 08
};
static_assert(offsetof(Range1382fc0, end) == 0x08, "Range1382fc0::end offset");
