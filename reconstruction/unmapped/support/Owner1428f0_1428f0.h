// Source exposure: mixed (the pinned image listing; reconstruction/std/VectorElement11cb40.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x142730 (unmapped/support/Owner142730_142730): source copied, names replaced by placeholders.
// Owner1428f0, Callee15bd0a0, a_first, a_last, a_dest, a_source: GUESS(low) STANDIN; only what the code uses is declared, the owner class is a stand-in for a free function
// VectorElement11cb40: from reconstruction/std/VectorElement11cb40.h, labelled there
// Function1428f0, temp: GUESS(low) STANDIN; placeholder names
#pragma once

#include "std/VectorElement11cb40.h"

// Callee at 0x15bd0a0, declared only; guess: it overwrites a_dest with a copy of a_source.
void Callee15bd0a0(VectorElement11cb40* a_dest, const VectorElement11cb40* a_source);

// Holds the free function that the unit compares.
class Owner1428f0
{
public:
    // Reverses the elements from a_first up to, not including, a_last by swapping the two ends towards the middle.
    static void Function1428f0(VectorElement11cb40* a_first, VectorElement11cb40* a_last);  // compared: 0x1428f0
};
