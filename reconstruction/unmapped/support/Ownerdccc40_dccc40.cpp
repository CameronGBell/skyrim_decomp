// Source exposure: mixed (the pinned image listing; bsscaleform/GMemoryHeap.h with community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xdccc40 Ownerdccc40::Functiondccc40
// Adapted bodies: none.
// CI hash: 0xdccc40 ?Functiondccc40@Ownerdccc40@@UEAAXXZ
#include "Ownerdccc40_dccc40.h"

// Drops one count on each of the two held nodes (the one at 0x70 first), then continues with the callee below.
void Ownerdccc40::Functiondccc40()
{
    reinterpret_cast<SharedNodedccc40*>(tagged70 & ~kTagMaskdccc40)->Release();
    reinterpret_cast<SharedNodedccc40*>(tagged68 & ~kTagMaskdccc40)->Release();
    Functiond116d0();
}
