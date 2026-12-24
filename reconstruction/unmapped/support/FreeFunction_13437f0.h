// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13437f0, Operation_13437f0, unknown, handle, status, error, started, pending, Signal_13437f0, LastError_13437f0, Report_13437f0: GUESS(low)
#pragma once

#include <cstdint>

struct Operation_13437f0
{
    std::uint8_t unknown[0x3190];
    void* handle;
    unsigned status;
    unsigned error;
    char started;
    char pending;
};

extern int (*Signal_13437f0)(void*);
extern unsigned (*LastError_13437f0)();
void Report_13437f0(Operation_13437f0*);

void Function13437f0(Operation_13437f0* operation);
