// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12412c0, Request12412c0, Triple12412c0, Query12412c0, handle, index, unknown, value, x, y, z: GUESS(low)
#pragma once

struct Request12412c0
{
    void* handle;
    unsigned short index;
    unsigned char unknown[6];
    unsigned value;
};

struct Triple12412c0
{
    Triple12412c0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;
    float y;
    float z;
};

extern "C" void Query12412c0(void* handle, unsigned short index, unsigned value,
                            Triple12412c0* first, Triple12412c0* second);

void Function12412c0(void*, const Request12412c0* request);
