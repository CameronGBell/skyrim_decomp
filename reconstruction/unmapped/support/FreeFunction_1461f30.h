// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1461f30, Object1461f30, primary, secondary, payload, primaryTable1461f30, secondaryTable1461f30, primaryBase1461f30, secondaryBase1461f30, destroyPayload1461f30, liveCount1461f30: GUESS(low)
#pragma once

#include <intrin.h>

struct Object1461f30 {
    const void* primary;
    const void* secondary;
    unsigned char payload[1];
};

extern "C" {
    extern const void* primaryTable1461f30[];
    extern const void* secondaryTable1461f30[];
    extern const void* primaryBase1461f30[];
    extern const void* secondaryBase1461f30[];
    void destroyPayload1461f30(void* payload);
// volatile: Concurrent object releases use an interlocked decrement.
    extern volatile __int64 liveCount1461f30;
}

void Function1461f30(Object1461f30* object);
