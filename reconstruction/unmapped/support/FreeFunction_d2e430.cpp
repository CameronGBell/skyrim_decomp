// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd2e430 Functiond2e430
// Adapted bodies: none
#include "FreeFunction_d2e430.h"

// Reset the variant when its tag is 5 or higher, then assign a double value.
void Functiond2e430(VariantD2e430* a_variant, double a_value)
{
    if (a_variant->type >= 5) {
        ResetVariantD2e430(a_variant);
    }
    a_variant->value = a_value;
    a_variant->type = 3;
}
