// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5d3e30, Request5d3e30, status, Descriptor5d3e30, index, Source5d3e30, descriptor, Handler5d3e30, g_handlers5d3e30, unknown: GUESS(low)
#pragma once

struct Request5d3e30 {
    char unknown[0x2c];
    int status;
};

struct Descriptor5d3e30 {
    char unknown[0xc0];
    int index;
};

struct Source5d3e30 {
    char unknown[0x10];
    Descriptor5d3e30* descriptor;
};

using Handler5d3e30 = bool (*)(Request5d3e30*);
extern "C" Handler5d3e30 g_handlers5d3e30[];

bool Function5d3e30(const Source5d3e30* source, Request5d3e30* request);
