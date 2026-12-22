// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the release order follows the matched 0x453100 (reconstruction/unmapped/support/WarpDestinationArray453100_453100.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CountedElement: STANDIN GUESS(low); an element that holds a counted pointer and one more word
// BSIntrusiveRefCounted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// object, held, counted, refCount, unk08: GUESS(low)
// Element585690, Element5fbfe0, Object11e9340, Object11e94a0: STANDIN GUESS(low); only the strides and the virtual destructors are known
// item: GUESS(low)
// Free, i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _InterlockedDecrement: compiler intrinsic
#pragma once

#include <cstdint>
#include <intrin.h>

// The heap block of an engine array.
struct BSTArrayHeapAllocator
{
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// The element count of an engine array.
struct BSTArrayBase
{
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// An array whose elements have destructors.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Destroys the elements in order, then gives the storage back.
    ~BSTArray()
    {
        if (data) {
            const std::uint32_t count = size;
            T* item = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};

// The elements of the first two arrays.
struct Element585690
{
    virtual ~Element585690();

    std::uint8_t unk08[0x2A0];  // 08
};

struct Element5fbfe0
{
    virtual ~Element5fbfe0();

    std::uint8_t unk08[0x190];  // 08
};

// The count part of a counted object, after its vftable.
struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 00
};

// The counted objects the other two arrays point to.
struct Object11e9340
{
    virtual ~Object11e9340();

    BSIntrusiveRefCounted counted;  // 08
};

struct Object11e94a0
{
    virtual ~Object11e94a0();

    BSIntrusiveRefCounted counted;  // 08
};

// An element of the other two arrays. It owns one count of its object.
template <class T>
struct CountedElement
{
    // Gives the count back and deletes the object when it was the last one.
    ~CountedElement()
    {
        T* held = object;
        // atomic: other threads release the same object
        if (held && _InterlockedDecrement(reinterpret_cast<volatile long*>(&held->counted.refCount)) == 0) {
            delete held;
        }
    }

    T*            object;  // 00
    std::uint64_t unk08;   // 08
};
