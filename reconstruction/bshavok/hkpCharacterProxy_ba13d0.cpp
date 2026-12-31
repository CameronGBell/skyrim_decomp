// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba13d0 hkpCharacterProxy::Functionba13d0
// CI hash: 0xba13d0 ?Functionba13d0@hkpCharacterProxy@@QEAAXAEAU?$hkArray@PEAVhkpPhantom@@@@AEAU?$hkArray@_K@@@Z
// Adapted bodies: none
#include "hkpCharacterProxy_ba13d0.h"

// Marks what is in the first list, and takes the mark off everything else.
void hkpCharacterProxy::Functionba13d0(hkArray<hkpPhantom*>& a_phantoms, hkArray<std::uintptr_t>& a_marked)
{
    const std::int32_t numPhantoms = a_phantoms._size;
    const std::int32_t numMarked = a_marked._size;
    for (std::int32_t i = 0; i < numPhantoms; i++) {
        Functionba1490(a_phantoms._data[i], a_marked);
    }
    for (std::int32_t i = 0; i < numMarked; i++) {
        hkpPhantom* phantom = reinterpret_cast<hkpPhantom*>(a_marked._data[i] & ~static_cast<std::uintptr_t>(1));
        if (IndexOf(a_phantoms, phantom) == -1) {
            a_marked._data[i] = reinterpret_cast<std::uintptr_t>(phantom);
        }
    }
}
