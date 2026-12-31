// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa8820 hkMonitorStream::SetStaticBuffer
// CI hash: 0xaa8820 ?SetStaticBuffer@hkMonitorStream@@QEAAXPEADH@Z
// Adapted bodies: none
#include "hkMonitorStream_aa8820.h"

// Records into a buffer of the caller from now on.
void hkMonitorStream::SetStaticBuffer(char* a_buffer, std::int32_t a_size)
{
    if (isDynamic) {
        Resize(0);
    }
    isDynamic = false;
    capacity = a_buffer + a_size;
    capacityMinus = capacity - 0x20;
    end = a_buffer;
    start = a_buffer;
}
