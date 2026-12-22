// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe56e50 Functione56e50
// Adapted bodies: none.
#include "FreeFunction_e56e50.h"

// Advance the eight-word generator and return the new complemented value.
unsigned Functione56e50()
{
    g_index_e56e50 = (g_index_e56e50 + 1) & 7;
    const auto product = 716514398ULL * g_words_e56e50[g_index_e56e50] + g_carry_e56e50;
    g_carry_e56e50 = static_cast<unsigned>(product >> 32);
    unsigned sum = static_cast<unsigned>(product) + g_carry_e56e50;
    if (sum < g_carry_e56e50) {
        ++sum;
        ++g_carry_e56e50;
    }
    return g_words_e56e50[g_index_e56e50] = 0xfffffffeu - sum;
}
