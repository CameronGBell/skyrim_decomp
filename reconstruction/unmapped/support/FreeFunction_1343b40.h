// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1343b40, State1343b40, Methods1343b40, Request1343b40, unused, ready, methods, unknown, status, reserved, id, prefix, Retry1343b40: GUESS(low)
#pragma once

#include <intrin.h>

struct State1343b40;
struct Methods1343b40
{
    void (*unused[6])();
    bool (*ready)(State1343b40*);
};

struct State1343b40
{
    Methods1343b40* methods;
    unsigned char unknown[0x200];
    // volatile: The status is shared through an interlocked exchange.
    volatile long status;
    unsigned char reserved[0x2F90];
    unsigned id;
};

struct Request1343b40
{
    unsigned char prefix[8];
    unsigned id;
};

extern "C" void Retry1343b40(State1343b40* state);

void Function1343b40(State1343b40* state, const Request1343b40* request);
