// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd2c8d0 Functiond2c8d0
// Adapted bodies: none.
#include "FreeFunction_d2c8d0.h"

// Pops and releases a_count elements from a_stack, refilling via HelperCF69D0 when cur00 drops below begin08.
void Functiond2c8d0(StackD2c8d0* a_stack, std::uint32_t a_count)
{
    for (std::uint32_t i = a_count; i != 0u; --i) {
        HelperD0BE30(a_stack->cur00);
        --a_stack->cur00;
        if (a_stack->cur00 < a_stack->begin08) {
            HelperCF69D0(a_stack);
        }
    }
}
