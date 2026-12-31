// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through bscore/HavokPtr2d1050.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x54f700 Singleton54f700::~Singleton54f700
// Adapted bodies: none
#include "Singleton54f700.h"

// Gives every reference back, then clears the array and its storage.
Singleton54f700::~Singleton54f700()
{
    for (HavokPtr5513f0* pointer = pointers.begin(); pointer != pointers.end(); ++pointer) {
        if (pointer->ptr) {
            pointer->ptr->RemoveReference();
        }
        pointer->ptr = nullptr;
    }
    pointers.Clear(true);
}
