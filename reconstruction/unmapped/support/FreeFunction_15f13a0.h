// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f13a0, Point_15f13a0, Region_15f13a0, Hit_15f13a0, x, y, prefix, enabled, visible, active, minimum, maximum, unknown, id, region, setHit_15f13a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_15f13a0 {
    float x, y;
};

struct Region_15f13a0 {
    unsigned char prefix[8];
    bool enabled, visible, active;
    Point_15f13a0 minimum, maximum;
    unsigned char unknown[0x34];
    unsigned id;
};

struct Hit_15f13a0 {
    Region_15f13a0* region;
    unsigned char unknown[12];
    unsigned id;
};

extern "C" void setHit_15f13a0(Region_15f13a0*, bool);

bool Function15f13a0(Region_15f13a0* region, const Point_15f13a0* point, Hit_15f13a0* hit);
