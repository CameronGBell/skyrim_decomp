// Source exposure: mixed (CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from unmapped/support/PointerArray222890.h and .cpp, the same function for another element type.
// SPDX-License-Identifier: CC0-1.0
// 0x1513fc0 PointerArray1513fc0::PointerArray1513fc0
// CI hash: 0x1513fc0 ??0PointerArray1513fc0@@QEAA@I@Z
// Adapted bodies: PointerArray222890::PointerArray222890, from unmapped/support/PointerArray222890.cpp
#include "PointerArray1513fc0.h"

// Starts empty and gets room for a_capacity elements.
PointerArray1513fc0::PointerArray1513fc0(std::uint32_t a_capacity)
{
    FleeArrayFunctor functor(this);
    InitialReserve(&functor, a_capacity, sizeof(Item1513fc0*));
}
