// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; Buy follows the matched 0x12737d0 (reconstruction/unmapped/support/Obj12737d0.cpp).
// SPDX-License-Identifier: CC0-1.0
// VectorStorage1273840, Range, Buy, First, Last, End, LengthError, first, last, end, a_capacity: STANDIN GUESS(low); the three pointers of a standard vector whose memory comes from the hook in Allocator3356368.h
// Element1273840, Element13488e0, Element142ae10, Element146fd20, unk00: STANDIN GUESS(low); only the element sizes are known
// data, myFirst, myLast, myEnd: GUESS(low); after the three pointers of the standard vector
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Allocator3356368.h"

// The storage of a vector that allocates through the global hook.
template <class T>
class VectorStorage1273840
{
public:
    // The vector's three pointers, kept together as the standard library's vector keeps them.
    struct Range
    {
        T* first;  // 00
        T* last;   // 08
        T* end;    // 10
    };

    // Gives an empty vector storage for a_capacity elements; false when none is asked for.
    bool Buy(std::size_t a_capacity)
    {
        T*& myFirst = First();
        T*& myLast = Last();
        T*& myEnd = End();
        myFirst = nullptr;
        myLast = nullptr;
        myEnd = nullptr;
        if (a_capacity == 0) {
            return false;
        }
        if (a_capacity > static_cast<std::size_t>(-1) / sizeof(T)) {
            LengthError();
        }
        myFirst = static_cast<T*>(g_allocator3356368.acquire(a_capacity * sizeof(T)));
        myLast = myFirst;
        myEnd = myFirst + a_capacity;
        return true;
    }

    // Reports a request for more elements than fit.
    [[noreturn]] static void LengthError();

    // The start of the storage.
    T*& First() { return data.first; }

    // The end of the elements.
    T*& Last() { return data.last; }

    // The end of the storage.
    T*& End() { return data.end; }

    Range data;  // 00
};

// The four element types.
struct Element1273840
{
    std::uint32_t unk00;  // 00
};

struct Element13488e0
{
    std::uint32_t unk00;  // 00
};

struct Element142ae10
{
    std::uint32_t unk00;  // 00
};

struct Element146fd20
{
    std::uint16_t unk00;  // 00
};
