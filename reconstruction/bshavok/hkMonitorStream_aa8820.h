// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetStaticBuffer, Resize, end, start, capacity, capacityMinus, isDynamic: GUESS(low); offsets and sizes are from the listing
// hkMonitorStream: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkMonitorStream
{
public:
    void SetStaticBuffer(char* a_buffer, std::int32_t a_size);
    void Resize(std::int32_t a_size);  // callee at 0xaa8760
    char*  end;            // 00
    char*  start;          // 08
    char*  capacity;       // 10
    char*  capacityMinus;  // 18
    hkBool isDynamic;      // 20
};
