// Source exposure: mixed (the pinned image listing; through hkMonitorStream_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa8760 hkMonitorStream::Resize
// CI hash: 0xaa8760 ?Resize@hkMonitorStream@@QEAAXH@Z
// Adapted bodies: none.
#include "hkMonitorStream_aa8760.h"

// Replaces the buffer by one of another size. The last 32 bytes are kept free.
void hkMonitorStream::Resize(std::int32_t a_size)
{
    char* const oldEnd = capacity;
    char* const oldStart = start;
    if (a_size != oldEnd - oldStart) {
        if (a_size > 0) {
            if (oldStart && isDynamic) {
                GetMemoryRouter().debug->BufFree(oldStart, static_cast<std::int32_t>(oldEnd - oldStart));
            }
            isDynamic = true;
            std::int32_t size = a_size;
            start = AllocateBuffer<char>(GetMemoryRouter().debug, size);
            current = start;
            capacity = start + size;
            capacityMinus = capacity - 0x20;
        } else {
            Release();
        }
    }
}
