// Source exposure: mixed (the pinned image listing; the FO4 PDB symbol name AutoMemContext through bscore/AutoMemContext.h (included by the .cpp), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner11f3c60, Owner11f3c60::Function11f3c60, Owner11f3c60::target, Target11f3c60, Target11f3c60::Callee11f6330: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h (included by the .cpp), labelled there
// context: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder for the object the function calls into; only the member this function calls is declared.
struct Target11f3c60
{
    // Not reconstructed here; guess: does work that depends on the thread's allocation context.
    void Callee11f6330();
};

// Placeholder owner; holds a pointer to the object the function calls into.
class Owner11f3c60
{
public:
    // guess: calls the held target's member with the allocation context switched to a fixed value for the length of the call.
    void Function11f3c60();  // compared: 0x11f3c60

    Target11f3c60* target;  // 0x00
};