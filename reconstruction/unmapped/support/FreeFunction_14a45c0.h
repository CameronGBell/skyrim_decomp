// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14a45c0, Request14a45c0, unknown, source, payload, flags, Process14a45c0, ProcessInto14a45c0, DefaultValue14a45c0, Assign14a45c0: GUESS(low)
#pragma once

struct Request14a45c0 {
    unsigned char unknown[0x10];
    void* source;
    unsigned char payload[0x1a];
    unsigned char flags;
};

extern "C" bool Process14a45c0(void*, void*);
extern "C" bool ProcessInto14a45c0(void*, void*, void*);
extern "C" void* DefaultValue14a45c0();
extern "C" void Assign14a45c0(void*, void*);

extern "C" bool Function14a45c0(Request14a45c0* request, void* output);
