// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d3fc0 Function13d3fc0
// Adapted bodies: none
#include "FreeFunction_13d3fc0.h"

// Invokes the first receiver helper with global descriptors and the second with the caller's value address.
void Function13d3fc0(Receiver_13d3fc0* a_self, std::uint64_t a_value)
{
    a_self->CallFirst_13d3190(g_firstKey_13d3fc0, g_firstVal_13d3fc0);
    a_self->CallSecond_13d3060(g_secondKey_13d3fc0, &a_value);
}
