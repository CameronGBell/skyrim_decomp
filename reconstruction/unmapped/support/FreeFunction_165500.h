// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function165500, Vector165500, Entry165500, Find165500, g_defaultZ165500, unknown, value, x, y, z: GUESS(low)
#pragma once

struct Vector165500 {
    float x, y, z;
};

struct Entry165500 {
    unsigned char unknown[16];
    Vector165500 value;
};

extern "C" const Entry165500* Find165500(void* source, unsigned kind);
extern "C" const float g_defaultZ165500;

Vector165500* Function165500(void* source, Vector165500* result);
