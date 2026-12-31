// Source exposure: mixed (this project's unit for 0x5900b0; the pinned image listing).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_5900b0.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Derived_590c60::~Derived_590c60, from Derived_5900b0::~Derived_5900b0 (reconstruction/unmapped/support/FreeFunction_5900b0.cpp)
// 0x590c60 Derived_590c60::`scalar deleting destructor'
// CI hash: 0x590c60 ??_GDerived_590c60@@UEAAPEAXI@Z
#include "Derived_590c60.h"

// guess: releases the shared items and both shared pointers.
Derived_590c60::~Derived_590c60()
{
    arrC8.Clear();
    ptrA8.reset();
    ptrB8.reset();
}
