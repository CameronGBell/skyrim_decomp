// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11930c0, Size11930c0, Provider11930c0, Operations11930c0, State11930c0, operations, reserved, requestStorage, provider, unknown, minimum, maximum, total: GUESS(low)
#pragma once

using Size11930c0 = unsigned long long;

struct Provider11930c0;
struct Operations11930c0 {
    void* reserved[4];
    void* (*requestStorage)(Provider11930c0*, Size11930c0, Size11930c0);
};

struct Provider11930c0 {
    Operations11930c0* operations;
};

struct State11930c0 {
    void* reserved;
    Provider11930c0** provider;
    Size11930c0 unknown[2];
    Size11930c0 minimum;
    Size11930c0 maximum;
    Size11930c0 total;
};

void* Function11930c0(State11930c0* state, Size11930c0 size, Size11930c0 alignment,
                       Size11930c0* outSize, Size11930c0* outAlignment);
