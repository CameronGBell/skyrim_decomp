// Source exposure: mixed (CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array types come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// 0x222890 PointerArray222890::PointerArray222890
// CI hash: 0x222890 ??0PointerArray222890@@QEAA@I@Z
// Adapted bodies: none
#include "PointerArray222890.h"

// Starts empty and gets room for a_capacity elements.
PointerArray222890::PointerArray222890(std::uint32_t a_capacity)
{
    FleeArrayFunctor functor(this);
    InitialReserve(&functor, a_capacity, sizeof(Item222890*));
}
