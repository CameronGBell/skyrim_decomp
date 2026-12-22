// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4a82c0 Function4a82c0
// CI hash: 0x4a82c0 ?Function4a82c0@@YAPEAUDerived4a82c0@@PEAUSecond4a82c0@@@Z
// Adapted bodies: none
// Function4a82c0, Base4a82c0, Second4a82c0, Derived4a82c0, base0, sec0: GUESS(low) STANDIN
#include "FreeFunction_4a82c0.h"

// Adjusts a non-null secondary base pointer to the enclosing derived object, preserving null.
Derived4a82c0* Function4a82c0(Second4a82c0* a_second)
{
    return static_cast<Derived4a82c0*>(a_second);
}
