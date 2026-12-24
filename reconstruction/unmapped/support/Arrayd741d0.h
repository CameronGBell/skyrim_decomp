// Source exposure: mixed (published project source with community adaptations; the pinned image listing).
// Code origin: written from merged 0xd99140 (thirdparty/scaleform/Arrayd99140), which has the same shape with another element size. The element size and statistics id are read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// Arrayd741d0: GUESS(low) STANDIN
// kElementSize: GUESS(low)
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/ScaleformArrayStorage.h"

struct Arrayd741d0 : ScaleformArrayStorage
{
    // The element type is not known; its size is the factor that the block sizes are computed with.
    static constexpr std::uint64_t kElementSize = 0x18;

    void Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity);  // compared: 0xd741d0
};
