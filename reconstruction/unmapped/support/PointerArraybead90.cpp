// Source exposure: mixed (CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from unmapped/support/PointerArray222890.h and .cpp of pull request 3682, the same function for another element type.
// SPDX-License-Identifier: CC0-1.0
// 0xbead90 PointerArraybead90::PointerArraybead90
// CI hash: 0xbead90 ??0PointerArraybead90@@QEAA@I@Z
// Adapted bodies: PointerArray222890::PointerArray222890, from unmapped/support/PointerArray222890.cpp, pull request 3682
#include "PointerArraybead90.h"

// Starts empty and gets room for a_capacity elements.
PointerArraybead90::PointerArraybead90(std::uint32_t a_capacity)
{
    FleeArrayFunctor functor(this);
    InitialReserve(&functor, a_capacity, sizeof(Itembead90*));
}
