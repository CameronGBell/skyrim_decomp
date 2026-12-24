// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record1350df0, text000, text048, text168, flag1a8, unk1b0, unk1b8, unk1c0, FreeThroughHooks, DeleteThroughHooks: GUESS(low); read from the code that builds the record
// InlineText, HeapBlock, begin, end, capacityEnd, gGlobalAllocFn, gGlobalFreeFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// guess: a parsed answer that a service response owns; it holds three texts.
struct Record1350df0
{
    InlineText<char, 0x28>  text000;  // 000
    InlineText<char, 0x100> text048;  // 048
    InlineText<char, 0x20>  text168;  // 168
    bool                    flag1a8;  // 1A8
    std::uint64_t           unk1b0;   // 1B0
    std::uint64_t           unk1b8;   // 1B8
    std::uint32_t           unk1c0;   // 1C0
};
static_assert(offsetof(Record1350df0, text048) == 0x48, "Record1350df0 text048 offset");
static_assert(offsetof(Record1350df0, text168) == 0x168, "Record1350df0 text168 offset");
static_assert(sizeof(Record1350df0) == 0x1C8, "Record1350df0 size");

// Gives memory back through the global free hook when both global hooks are set.
inline void FreeThroughHooks(void* a_memory)
{
    if (gGlobalAllocFn && gGlobalFreeFn) {
        gGlobalFreeFn(a_memory);
    }
}

// Destroys an object that was made in hook memory, then gives the memory back.
template <class T>
void DeleteThroughHooks(T* a_object)
{
    if (a_object) {
        a_object->~T();
        FreeThroughHooks(a_object);
    }
}

extern template void DeleteThroughHooks(Record1350df0* a_object);  // compared: 0x1350df0
