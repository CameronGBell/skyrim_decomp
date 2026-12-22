// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function146df20, Object146df20, prefix, primary, secondary, payload, g_primary146df20, g_secondary146df20, g_basePrimary146df20, g_baseSecondary146df20, g_count146df20, ReleasePayload146df20: GUESS(low)
#pragma once

#include <intrin.h>

struct Object146df20 {
    unsigned char prefix[16];
    const void* primary;
    const void* secondary;
    unsigned char payload[1];
};

extern const void* const g_primary146df20[];
extern const void* const g_secondary146df20[];
extern const void* const g_basePrimary146df20[];
extern const void* const g_baseSecondary146df20[];
extern __int64 g_count146df20;
void ReleasePayload146df20(void* payload);

__int64 Function146df20(Object146df20* object);
