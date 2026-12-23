// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione56d80, g_values_e56d80, g_index_e56d80, g_carry_e56d80, g_scale_e56d80: GUESS(low)
#pragma once

#include <cstdint>

extern "C" {
extern unsigned g_values_e56d80[8];
extern unsigned g_index_e56d80;
extern unsigned g_carry_e56d80;
extern const float g_scale_e56d80;
}

float Functione56d80();
