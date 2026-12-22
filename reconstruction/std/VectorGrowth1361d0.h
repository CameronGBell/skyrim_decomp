// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; EmplaceReallocate follows the matched 0x10e400 (reconstruction/unmapped/support/Obj10e400.cpp).
// SPDX-License-Identifier: CC0-1.0
// VectorGrowth1361d0, EmplaceReallocate, First, Last, End, first, last, end, a_where, a_value: STANDIN GUESS(low); a standard vector's three pointers and its grow-and-insert step
// Function10ec50, Function10eda0, a_size: GUESS(low); named by address, the first allocates and the second reports a vector that is too long
// Element1361d0, Element581e50: STANDIN GUESS(low); only the element sizes are known. Two enumerations stand for them, so that each vector has a type of its own
// uninitialized_copy, allocator, deallocate: the C++ standard library
// myFirst, myLast, myEnd, bytes, maxSize, newCapacity, newSize, newVec, oldCapacity, oldSize, whereOff: GUESS(low); after the names of the standard vector
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

void* Function10ec50(std::size_t a_size);
[[noreturn]] void Function10eda0();

template <class T>
class VectorGrowth1361d0
{
public:
    // The vector is full: moves it to storage half again as large, putting a_value at a_where, and
    // returns where it went. The value comes by const reference, the way push_back hands it on.
    T* EmplaceReallocate(T* a_where, const T& a_value)
    {
        constexpr std::size_t maxSize = static_cast<std::size_t>(-1) / sizeof(T);
        T*& myFirst = First();
        T*& myLast = Last();
        T*& myEnd = End();
        const std::size_t whereOff = static_cast<std::size_t>(a_where - myFirst);
        const std::size_t oldSize = static_cast<std::size_t>(myLast - myFirst);
        if (oldSize == maxSize) {
            Function10eda0();
        }
        const std::size_t newSize = oldSize + 1;
        const std::size_t oldCapacity = static_cast<std::size_t>(myEnd - myFirst);
        std::size_t newCapacity;
        if (oldCapacity > maxSize - oldCapacity / 2) {
            newCapacity = newSize;
        } else {
            newCapacity = oldCapacity + oldCapacity / 2;
            if (newCapacity < newSize) {
                newCapacity = newSize;
            }
        }
        std::size_t bytes = newCapacity * sizeof(T);
        if (newCapacity > maxSize) {
            bytes = static_cast<std::size_t>(-1);  // the allocator then fails the request
        }
        T* const newVec = static_cast<T*>(Function10ec50(bytes));
        newVec[whereOff] = a_value;
        if (a_where == myLast) {
            std::uninitialized_copy(myFirst, myLast, newVec);
        } else {
            std::uninitialized_copy(myFirst, a_where, newVec);
            std::uninitialized_copy(a_where, myLast, newVec + whereOff + 1);
        }
        if (myFirst) {
            std::allocator<T>().deallocate(myFirst, static_cast<std::size_t>(myEnd - myFirst));
        }
        myFirst = newVec;
        myLast = newVec + newSize;
        myEnd = newVec + newCapacity;
        return myFirst + whereOff;
    }

    // The start of the storage.
    T*& First() { return first; }

    // The end of the elements.
    T*& Last() { return last; }

    // The end of the storage.
    T*& End() { return end; }

    T* first;  // 00
    T* last;   // 08
    T* end;    // 10
};

// The two element types.
enum class Element1361d0 : std::uint32_t
{
};

enum class Element581e50 : std::uint32_t
{
};
