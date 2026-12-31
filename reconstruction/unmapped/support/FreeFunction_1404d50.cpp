// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through FixedVector_1404890.h and FixedText1271270.h).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x1404d50 bnet::impl::FixedVector<MovableText1404d50, 4, 1, 1, GrowthAllocator<MovableText1404d50>>::emplace_back<>
// Adapted bodies: emplace_back and warnCapacityExceeded from FixedVector_1404890.h; GrowthAllocator from GrowthAllocator.h; move body from TextWithWords13f2610.h (CC0-1.0).
#include "FreeFunction_1404d50.h"

// Appends a default-constructed fixed text element, spilling local storage to the heap when capacity exceeds 4.
template MovableText1404d50& bnet::impl::FixedVector<MovableText1404d50, 4, 1, 1, GrowthAllocator<MovableText1404d50>>::emplace_back<>();
