// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2e430, VariantD2e430, ResetVariantD2e430: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct VariantD2e430 {
    std::uint8_t type;
    double value;
};
static_assert(offsetof(VariantD2e430, type) == 0x0, "type offset");
static_assert(offsetof(VariantD2e430, value) == 0x8, "value offset");

void ResetVariantD2e430(VariantD2e430* a_variant);  // callee: 0xd0cd70
void Functiond2e430(VariantD2e430* a_variant, double a_value);  // compared: 0xd2e430
