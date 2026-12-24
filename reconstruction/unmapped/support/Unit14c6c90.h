// Source exposure: mixed (pinned image listing; community declarations inherited from the twin's sources).
// Code origin: written from the pinned image listing following reconstruction/skyrim_shared/world/Unit6501b0.cpp; only the element type and its size differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Unit14c6c90, RefPtr14c6c90, RefObject14c6c90, ArrayAllocator14c6c90, ArrayHeader14c6c90, refCount, unk04, ptr, data, unk08, Deallocate, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// RefObject14c6c90: GUESS(low) STANDIN; partial view of an engine class, declaring only the members its destructor reads.
struct RefObject14c6c90
{
    long refCount;                 // 00
    std::uint8_t unk04[0x34];      // 04

    ~RefObject14c6c90();
};
static_assert(sizeof(RefObject14c6c90) == 0x38, "RefObject14c6c90 size");
static_assert(offsetof(RefObject14c6c90, refCount) == 0x00, "RefObject14c6c90::refCount offset");

struct RefPtr14c6c90
{
    RefObject14c6c90* ptr;  // 00

    ~RefPtr14c6c90()
    {
        RefObject14c6c90* old = ptr;
        if (old) {
            // Drop one reference.
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                delete old;
            }
        }
    }
};

struct ArrayAllocator14c6c90
{
    RefPtr14c6c90* data;    // 00
    std::uint64_t  unk08;   // 08

    ~ArrayAllocator14c6c90();
    void Deallocate();
};
static_assert(sizeof(ArrayAllocator14c6c90) == 0x10, "ArrayAllocator14c6c90 size");

struct ArrayHeader14c6c90
{
    std::uint32_t count;  // 00

    ~ArrayHeader14c6c90();
};

struct Unit14c6c90 : ArrayAllocator14c6c90, ArrayHeader14c6c90
{
    ~Unit14c6c90();
};
static_assert(offsetof(Unit14c6c90, count) == 0x10, "Unit14c6c90::count offset");
