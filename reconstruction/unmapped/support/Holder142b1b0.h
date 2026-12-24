// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: adapted from 0x12ff390 (unmapped/support/UniquePtr_12ff390): the same function of the toolchain's vector over another element type; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ~Holder142b1b0, from bnet::UniquePtr in reconstruction/unmapped/support/UniquePtr.h
// Object142b1b0, Holder142b1b0, HolderVector142b1b0, object, release, a_other: GUESS(low) STANDIN
// bnet::impl::StdAllocator: EXE_RTTI; declared in the included header
#pragma once

#include <vector>

#include "StdAllocator.h"

// What a holder owns: 16 bytes, which a copy takes over as they are. Its real type is not established.
class Object142b1b0;

// Owning pointer that carries the function releasing its object. bnet::UniquePtr has the same two members and the same
// destruction but can only be moved. This element is copied: the vector's assignment at 0x1428780 copies the elements
// through 0x1427cd0 and 0x14271d0, and both give each copy a new object with the release function at 0x14261c0.
class Holder142b1b0
{
public:
    Holder142b1b0(const Holder142b1b0& a_other);             // not written here; its code is inside 0x1427cd0
    Holder142b1b0& operator=(const Holder142b1b0& a_other);  // not written here; its code is inside 0x14271d0

    // Releases the object.
    ~Holder142b1b0()
    {
        if (release)
        {
            release(object);
        }
        object = nullptr;
    }

    Object142b1b0* object;             // 00
    void (*release)(Object142b1b0*);  // 08
};
static_assert(sizeof(Holder142b1b0) == 0x10, "Holder142b1b0 size");

// Its assignment is at 0x1428780, which calls the compared function.
using HolderVector142b1b0 = std::vector<Holder142b1b0, bnet::impl::StdAllocator<Holder142b1b0>>;

extern template void HolderVector142b1b0::_Destroy(Holder142b1b0*, Holder142b1b0*);  // compared: 0x142b1b0
