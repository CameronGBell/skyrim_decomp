// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included ServiceRequest.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the allocator and the container follow this project's own reconstructions of 0x1382db0 and 0x144ae60, which were not merged when this was written.
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there, seen at 0x14043f0
// HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::StdAllocator there
// heap, count, storage, clear, local, HooksAreSet1281c90, rebind, destroy, deallocate, Texts1281c90: GUESS(low)
// InlineText, HeapBlock, gGlobalAllocFn, gGlobalFreeFn: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <memory>
#include <type_traits>
#include <vector>

#include "ServiceRequest.h"

// Tells whether the program has set both global hooks.
inline bool HooksAreSet1281c90()
{
    return gGlobalAllocFn && gGlobalFreeFn;
}

// A standard allocator that gives memory back through the global hooks.
template <class T>
class HookAllocator1281c90 : public std::allocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator1281c90<U>;
    };

    // Destroys an element in place unless the pointer is null.
    template <class U>
    void destroy(U* a_object)
    {
        if (a_object) {
            a_object->~U();
        }
    }

    // Gives a block back when both hooks are set.
    void deallocate(T* a_block, std::size_t)
    {
        if (HooksAreSet1281c90()) {
            gGlobalFreeFn(a_block);
        }
    }
};

// Keeps up to Room elements in place; more elements than that live in the heap part.
template <class T, std::size_t Room>
class FixedVector1281c90
{
public:
    ~FixedVector1281c90()
    {
        clear();
    }

    // Destroys all elements, wherever they are.
    void clear()
    {
        if (heap.empty()) {
            for (std::size_t i = 0; i < count; ++i) {
                local()[i].~T();
            }
        } else {
            heap.clear();
        }
        count = 0;
    }

    // Returns the elements held in place.
    T* local()
    {
        return reinterpret_cast<T*>(storage);
    }

    std::vector<T, HookAllocator1281c90<T>> heap;                 // 00
    std::size_t count;                                            // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[Room];  // 20
};

// Element1285400 in Owner1285400.h is a partial view of the same element, without the text's length and characters.
// Longest text the image writes here: 0x3F characters.
// Room for 1: bnet::MOTD::ListMessages at 0x127b630 builds one on its stack with space for one element.
using Texts1281c90 = FixedVector1281c90<InlineText<char, 0x40>, 1>;
static_assert(sizeof(Texts1281c90) == 0x80, "Texts1281c90 size");
static_assert(offsetof(Texts1281c90, count) == 0x18, "Texts1281c90::count offset");
static_assert(offsetof(Texts1281c90, storage) == 0x20, "Texts1281c90::storage offset");
