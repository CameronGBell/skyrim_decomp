// Source exposure: mixed (the pinned image listing; through hkMemoryRouter_1107950.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11604f0 QuadPairBuffer::Allocate
// CI hash: 0x11604f0 ?Allocate@QuadPairBuffer@@QEAAXH@Z
// Adapted bodies: none
#include "QuadPairBuffer_11604f0.h"

// Allocates room for both lists.
void QuadPairBuffer::Allocate(std::int32_t a_count)
{
    if (a_count > 0) {
        first = AllocateTemporary<QuadPair>(a_count);
        second = AllocateTemporary<QuadPair>(a_count);
    } else {
        first = nullptr;
        second = nullptr;
    }
}
