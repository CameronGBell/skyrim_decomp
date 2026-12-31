// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// GrowSmallArray, PushBack, IndexOf, _data, _size, _capacityAndFlags: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void GrowSmallArray(void* a_array, std::int32_t a_elementSize);  // callee at 0xc02080

// An array with 16 bits for the count and for the capacity. The top bits of the capacity hold flags.
template <class T>
struct hkSmallArray
{
    // Starts empty.
    hkSmallArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(0x8000)
    {}

    // Adds a copy of an element at the end.
    void PushBack(const T& a_element)
    {
        if (_size == (_capacityAndFlags & 0x3FFF)) {
            GrowSmallArray(this, sizeof(T));
        }
        _data[_size++] = a_element;
    }

    // The place of an element, or -1.
    std::int32_t IndexOf(const T& a_element) const
    {
        for (std::int32_t i = 0; i < _size; i++) {
            if (_data[i] == a_element) {
                return i;
            }
        }
        return -1;
    }

    T*            _data;              // 00
    std::uint16_t _size;              // 08
    std::uint16_t _capacityAndFlags;  // 0A
};
