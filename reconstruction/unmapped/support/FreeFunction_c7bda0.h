// Source exposure: mixed (the Fallout 3 sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation named in the .cpp; stand-in declarations come from it too.
// SPDX-License-Identifier: CC0-1.0
// Functionc7bda0: GUESS(low); placeholder name
// bodyA, bodyB, arg3, orig_collector: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); taken with the body from its function at d2e970, through bshavok/Globals_c7eb90
// Callee_c7b0a0: GUESS(low); placeholder name, binds to 0xc7b0a0 only
// FlipCollector: GUESS(low); placeholder name, declared in bshavok/Globals_c7eb90.h
#pragma once

#include <cstddef>

#include "../../bshavok/Globals_c7eb90.h"

void Callee_c7b0a0(void* a_first, void* a_second, void* a_third, void* a_fourth);

static_assert(offsetof(FlipCollector, flip) == 0x08, "FlipCollector::flip");
static_assert(offsetof(FlipCollector, collector) == 0x10, "FlipCollector::collector");

void Functionc7bda0(void* bodyA, void* bodyB, void* arg3, void* orig_collector);  // compared: 0xc7bda0
