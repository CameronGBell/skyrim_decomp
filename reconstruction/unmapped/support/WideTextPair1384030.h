// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WideTextPair1384030, WideText1384030, heap, length, local, clear, data, Append, first, second, unk440, unk442, unk444, a_other, a_text, a_length: GUESS(low) STANDIN; the class of the merged WideTextPair1384130.h, which has no copy constructor
// bnet::impl::StdAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"

// Text with room for 256 characters in place, the terminator included; longer text lives in the vector.
class WideText1384030
{
public:
    // Copies the text of a_other.
    WideText1384030(const WideText1384030& a_other)
    {
        clear();
        const std::size_t lengthToCopy = a_other.length;
        Append(a_other.data(), lengthToCopy);
    }

    const wchar_t* data() const { return heap.capacity() > 0 ? heap.data() : local; }

    void clear()
    {
        length = 0;
        local[0] = 0;
        heap.clear();
    }

    void Append(const wchar_t* a_text, std::size_t a_length);  // callee at 0x1384710

    std::vector<wchar_t, bnet::impl::StdAllocator<wchar_t>> heap;        // 000
    std::size_t                                             length;      // 018
    wchar_t                                                 local[256];  // 020
};
static_assert(sizeof(WideText1384030) == 0x220, "WideText1384030 size");

class WideTextPair1384030
{
public:
    WideTextPair1384030(const WideTextPair1384030& a_other);  // compared: 0x1384030

    WideText1384030 first;   // 000
    WideText1384030 second;  // 220
    std::uint16_t   unk440;  // 440
    std::uint8_t    unk442;  // 442
    std::uint32_t   unk444;  // 444
};
static_assert(sizeof(WideTextPair1384030) == 0x448, "WideTextPair1384030 size");
