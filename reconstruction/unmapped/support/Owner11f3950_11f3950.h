// Source exposure: mixed (the pinned image listing; the FO4 PDB symbol name AutoMemContext through bscore/AutoMemContext.h (included by the .cpp), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11f3950, Owner11f3950::Function11f3950, Owner11f3950::unk00, Target11f59b0, Target11f59b0::Callee11f59b0: GUESS(low) STANDIN; placeholders, only what the code uses is declared
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h (included by the .cpp), labelled there
// a_arg, context: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder for the object the function calls into; only the member this function calls is declared.
struct Target11f59b0
{
    // Called but not reconstructed in this unit; guess: does the work the caller wraps in a memory context; takes one argument.
    void Callee11f59b0(std::uint64_t a_arg);
};

// Placeholder owner; only the member the compared function reads is declared.
class Owner11f3950
{
public:
    // guess: calls the held target's member with the given argument passed on, with the thread's allocation context set to a fixed value for the length of the call.
    void Function11f3950(std::uint64_t a_arg);  // compared: 0x11f3950

    Target11f59b0* unk00;  // 00
};