// Source exposure: binary-analysis (pinned-image listing).
// Code origin: original reconstruction from the pinned-image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayBuffer_18d600, Array_18d600: STANDIN GUESS(low)
// Function_18d600, QBuffer, QSize, data, capacity, size: GUESS(low); no name or owner is known
// unk0C, unk14: GUESS(low)
// No owner is known: no direct call to this function was found. It is neutral by design.
#pragma once

#include <cstdint>

// The buffer part of an array. The shared BSTArray header has no buffer accessor.
class ArrayBuffer_18d600
{
public:
    const void* QBuffer() const { return data; }

    void*         data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};

// An array of values, a partial view of the engine array.
template <class T>
class Array_18d600 : public ArrayBuffer_18d600
{
public:
    const T& operator[](std::uint32_t position) const { return static_cast<const T*>(QBuffer())[position]; }
    std::uint32_t QSize() const { return size; }

    std::uint32_t size;
    std::uint32_t unk14;
};

// Equality of two arrays of 8-byte values.
bool Function_18d600(const Array_18d600<std::uint64_t>& lhs, const Array_18d600<std::uint64_t>& rhs);
