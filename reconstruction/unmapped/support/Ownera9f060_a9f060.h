// Source exposure: mixed (the pinned image listing; bshavok/hkArray.h, which draws on community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkArray, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags: from bshavok/hkArray.h, labelled there
// Ownera9f060, Ownera9f060::Ownera9f060, Ownera9f060::Functionaa04d0, Ownera9f060::unk00, Ownera9f060::array08, Ownera9f060::array18, Ownera9f060::array28, Ownera9f060::unk38, Ownera9f060::array40: GUESS(low); the owner is a placeholder class
// UnownedArraya9f060, UnownedArraya9f060::UnownedArraya9f060, kNotOwnedFlaga9f060: GUESS(low); an hkArray that is marked as not owning its storage
// a_count, a_second, a_storage, a_third, a_view, view: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// The top bit of the capacity word: the array does not own its storage.
constexpr std::uint32_t kNotOwnedFlaga9f060 = 0x80000000u;

// An array that starts empty and not owning its storage, or wraps given storage and a count.
struct UnownedArraya9f060 : hkArray<void>
{
    // Starts with no data, no elements and the not-owned flag only.
    UnownedArraya9f060()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = static_cast<std::int32_t>(kNotOwnedFlaga9f060);
    }

    // Wraps the given storage and count; the capacity is the count with the not-owned flag.
    UnownedArraya9f060(void* a_storage, std::int32_t a_count)
    {
        _data = a_storage;
        _size = a_count;
        _capacityAndFlags = a_count | static_cast<std::int32_t>(kNotOwnedFlaga9f060);
    }
};

class Ownera9f060
{
public:
    // Keeps the third argument, starts four empty arrays that do not own their storage, wraps the given storage and count in a temporary array of the same kind, and passes it with the two other arguments to the follow-up call.
    Ownera9f060(void* a_second, void* a_third, void* a_storage, std::int32_t a_count);  // compared: 0xa9f060

    // Not reconstructed here; guess: continues the set-up from the temporary array.
    void Functionaa04d0(void* a_second, void* a_third, UnownedArraya9f060* a_view);  // callee 0xaa04d0

    void*              unk00;    // 00
    UnownedArraya9f060 array08;  // 08
    UnownedArraya9f060 array18;  // 18
    UnownedArraya9f060 array28;  // 28
    void*              unk38;    // 38, untouched
    UnownedArraya9f060 array40;  // 40
};

static_assert(sizeof(Ownera9f060) == 0x50, "Ownera9f060 size");
