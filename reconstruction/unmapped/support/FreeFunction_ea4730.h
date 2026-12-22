// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea4730, Endpointea4730, kind, unknown, handle, Sendea4730: GUESS(low)
#pragma once

struct Endpointea4730 {
    unsigned char kind;
    char unknown[7];
    unsigned handle;
};

extern "C" void Sendea4730(unsigned handle, const unsigned char* message, unsigned length);

extern "C" void Functionea4730(const Endpointea4730* endpoint);
