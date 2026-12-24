// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona67930, Point_a67930, prefix, x, y, z, origin_a67930, limit_a67930, context_a67930, ChoosePoint_a67930, Notify_a67930: GUESS(low)
#pragma once

struct Point_a67930 {
    unsigned char prefix[84];
    float x, y, z;
};

extern Point_a67930* origin_a67930;
extern const float limit_a67930;
extern void* context_a67930;
void ChoosePoint_a67930(Point_a67930*, int);
void Notify_a67930(void*, int, bool);

bool Functiona67930(void*, Point_a67930* const* input);
