// Source exposure: mixed (the pinned image listing; names from CommonLibSSE-NG and the Fallout 4 program database through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StorageMeter, Unknown0E, SetNeeded, a_bytes, unk58, needed, available, fits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_element.h"

// The element beside the load order and the details that compares a size with the space there is; only what its pages use.
class StorageMeter : public UI_element
{
public:
    virtual void Unknown0E();  // 0E; guess: shows the numbers again

    void SetNeeded(std::int32_t a_bytes)
    {
        needed = a_bytes;
        fits = needed < available;
        Unknown0E();
    }

    std::uint8_t  unk58[0x30];  // 58
    std::uint64_t needed;       // 88
    std::uint64_t available;    // 90
    bool          fits;         // 98
};
static_assert(offsetof(StorageMeter, available) == 0x90, "StorageMeter::available");
