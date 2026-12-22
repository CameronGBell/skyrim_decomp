// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xea4730 Functionea4730
// Adapted bodies: none.
#include "FreeFunction_ea4730.h"

// Send a fixed control message to endpoints of kind one.
extern "C" void Functionea4730(const Endpointea4730* endpoint)
{
    if (endpoint && endpoint->kind == 1) {
        unsigned char message[32] = {};
        message[0] = 5;
        message[2] = 3;
        Sendea4730(endpoint->handle, message, sizeof(message));
    }
}
