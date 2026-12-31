// Source exposure: mixed (the pinned image listing, the image run-time type information).
// Code origin: reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OrbitPath8eb9a0, RequestService8eb9a0, g_requestService8eb9a0, Submit, controller, Controller8eb9a0, CopyRequest: STANDIN GUESS(low); roles inferred from the fields and operations used here
#pragma once

#include "FreeFunction_8f0d70.h"

struct Controller8eb9a0
{
    void CopyRequest(Resource_8f0d70* request);  // callee at 0x11cbb10

    unsigned long long unk00[35];
    Resource_8f0d70* request;  // 118
};

struct OrbitPath8eb9a0
{
    bool Submit();

    unsigned long long unk00[7];
    Controller8eb9a0* controller;  // 38
};

struct RequestService8eb9a0
{
    bool Submit(OrbitPath8eb9a0* path, const Handle_8f0d70<Submitted_8f0d70>& request);  // callee at 0x8dc9d0
};

extern RequestService8eb9a0* g_requestService8eb9a0;  // data at 0x3254a80
