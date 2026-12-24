// Source exposure: mixed (the pinned image listing; names come from the headers named below, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there (included by the .cpp)
// Global333bd10, unk: from unmapped/support/Global333bd10.h, labelled there (included by the .cpp)
// Owner1174580, Owner1174580::Function1174580, Owner1174580::Function1176780, a_flag, a_target: GUESS(low); placeholders named by address; written as static members of a placeholder class
// context, kAllocationContext: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Owner1174580
{
public:
    // Runs the callee on the global target with the flag, while the thread's allocation context is set to a fixed value.
    static void Function1174580(std::uint8_t a_flag);

    // Not reconstructed here; guess: acts on the target with the flag.
    static void Function1176780(void* a_target, std::uint8_t a_flag);
};
