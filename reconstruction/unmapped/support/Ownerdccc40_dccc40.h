// Source exposure: mixed (the pinned image listing; bsscaleform/GMemoryHeap.h with community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdccc40, SharedNodedccc40, Ownerdccc40::Unk_00, Ownerdccc40::Functiondccc40, Ownerdccc40::Functiond116d0, Ownerdccc40::unk08, Ownerdccc40::tagged68, Ownerdccc40::tagged70, SharedNodedccc40::unk00, SharedNodedccc40::refCount, SharedNodedccc40::Release, kTagMaskdccc40: GUESS(low); an owner of two counted nodes that are reached through tagged pointers
// GMemoryHeap, GMemoryHeap::Free, g_globalHeap: from bsscaleform/GMemoryHeap.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsscaleform/GMemoryHeap.h"

// guess: a node shared through a count; the last release gives its memory back to the global heap.
struct SharedNodedccc40
{
    // Drops one count; the one that takes it from 1 to 0 frees the node.
    void Release()
    {
        // The count is dropped in one interlocked step, which returns its old value.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            g_globalHeap->Free(this);
        }
    }

    std::uint8_t unk00[8];  // 0x00
    volatile long refCount; // 0x08  // volatile: the interlocked intrinsics take a volatile long pointer
};
static_assert(offsetof(SharedNodedccc40, refCount) == 0x08, "SharedNodedccc40 refCount offset");

// guess: the two low bits of a tagged pointer carry flags; the rest is the node's address.
constexpr std::uintptr_t kTagMaskdccc40 = 3;

// guess: an owner of two counted nodes held as tagged pointers; only those members and the table are used here.
class Ownerdccc40
{
public:
    virtual void Unk_00();  // 00

    // Drops one count on each of the two held nodes (the one at 0x70 first), then continues with the callee below.
    virtual void Functiondccc40();  // 01

    // Callee at 0xd116d0, not reconstructed here: takes the owner.
    void Functiond116d0();

    std::uint8_t unk08[96];  // 0x08
    std::uintptr_t tagged68;   // 0x68
    std::uintptr_t tagged70;   // 0x70
};
static_assert(offsetof(Ownerdccc40, tagged68) == 0x68, "Ownerdccc40 tagged68 offset");
static_assert(offsetof(Ownerdccc40, tagged70) == 0x70, "Ownerdccc40 tagged70 offset");
