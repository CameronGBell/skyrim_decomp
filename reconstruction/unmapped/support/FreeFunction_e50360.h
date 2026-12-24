// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione50360, Limitse50360, Sourcee50360, Factorse50360, unknown, x, y, z, factors, g_defaultXe50360, g_defaultYe50360: GUESS(low)
#pragma once

struct Factorse50360 {
    unsigned char unknown[0x10];
    float x, y, z;
};

struct Sourcee50360 {
    unsigned char unknown[0x18];
    const Factorse50360* factors;
};

struct Limitse50360 {
    unsigned char unknown[0x64];
    float x, y, z;
};

extern const float g_defaultXe50360;
extern const float g_defaultYe50360;

void Functione50360(Limitse50360* limits, const Sourcee50360* source, float scale);
