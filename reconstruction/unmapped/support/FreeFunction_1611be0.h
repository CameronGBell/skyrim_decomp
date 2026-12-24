// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1611be0, Point_1611be0, Hit_1611be0, Region_1611be0, Tester_1611be0, x, y, region, unknown, code, prefix, table, slots, test, minimum, maximum, tester: GUESS(low)
#pragma once

struct Point_1611be0 {
    float x, y;
};

struct Region_1611be0;

struct Hit_1611be0 {
    Region_1611be0* region;
    char unknown[12];
    unsigned code;
};

struct Tester_1611be0 {
    struct {
        void* slots[4];
        bool (*test)(Tester_1611be0*, const Point_1611be0*, Hit_1611be0*);
    }* table;
};

struct Region_1611be0 {
    char prefix[12];
    Point_1611be0 minimum;
    Point_1611be0 maximum;
    char unknown[52];
    unsigned code;
    Tester_1611be0* tester;
};

bool Function1611be0(Region_1611be0* region, const Point_1611be0* point, Hit_1611be0* hit);
