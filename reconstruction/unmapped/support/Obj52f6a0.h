// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Obj52f6a0, Obj52f6a0::Function52f6a0, unk00, unk90: GUESS(low)
// BoolArray52f6a0, SetAt, data, capacity, freeIdx, count, growSize, a_index, a_element: GUESS(low) STANDIN; the layout and update rules are those of an engine array of bool
#pragma once

#include <cstddef>
#include <cstdint>

// An array of flags that keeps one count of the slots used and one of the flags set.
class BoolArray52f6a0
{
public:
    // Stores a flag, extending the used range to reach it and keeping the count of set flags.
    void SetAt(std::uint16_t a_index, const bool& a_element)
    {
        if (a_index >= freeIdx) {
            freeIdx = a_index + 1;
            if (a_element) {
                ++count;
            }
        } else if (a_element) {
            if (!data[a_index]) {
                ++count;
            }
        } else if (data[a_index]) {
            --count;
        }
        data[a_index] = a_element;
    }

    virtual ~BoolArray52f6a0();  // 00

    bool* data;              // 08
    std::uint16_t capacity;  // 10
    std::uint16_t freeIdx;   // 12
    std::uint16_t count;     // 14
    std::uint16_t growSize;  // 16
};

class Obj52f6a0
{
public:
    void Function52f6a0();  // compared: 0x52f6a0

    std::uint8_t unk00[0x90];  // 00
    BoolArray52f6a0 unk90;     // 90
};
static_assert(offsetof(Obj52f6a0, unk90) == 0x90, "unk90 offset");
