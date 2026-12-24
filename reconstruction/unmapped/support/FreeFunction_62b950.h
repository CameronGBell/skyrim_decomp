// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function62b950, Request_62b950, dispatch, unknown, payload, id, active, urgent, initialize_62b950, g_dispatch_62b950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Request_62b950 {
    const void* dispatch;
    unsigned char unknown[0x10];
    void* payload;
    unsigned id;
    bool active;
    bool urgent;
};

extern const void* const g_dispatch_62b950[];
void initialize_62b950(Request_62b950* request, unsigned type, unsigned enabled);

Request_62b950* Function62b950(Request_62b950* request, void** source, unsigned id, bool active, bool urgent);
