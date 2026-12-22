// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TinyLeafObj4de6b0: STANDIN GUESS(low)
// TinyLeafObj4de6b0::~TinyLeafObj4de6b0: GUESS(low)
// TinyLeafInner4de6b0: STANDIN GUESS(low)
// TinyLeafInner4de6b0::~TinyLeafInner4de6b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct TinyLeafInner4de6b0
{
    volatile long refCount;  // volatile: decremented via _InterlockedDecrement in the destructor.
    std::uint8_t unk04[0xAC];

    ~TinyLeafInner4de6b0();
};
static_assert(sizeof(TinyLeafInner4de6b0) == 0xB0, "TinyLeafInner4de6b0 size");

class TinyLeafObj4de6b0
{
public:
    virtual ~TinyLeafObj4de6b0();

    TinyLeafInner4de6b0 inner;
};
static_assert(offsetof(TinyLeafObj4de6b0, inner) == 0x8, "TinyLeafObj4de6b0 inner offset");
static_assert(sizeof(TinyLeafObj4de6b0) == 0xB8, "TinyLeafObj4de6b0 size");
