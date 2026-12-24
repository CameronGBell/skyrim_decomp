// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Object_1203960::Object_1203960, Point_1203960, Base_1203960, Link_1203960, Object_1203960, point, kind, link, attach_1203960, x, y, z, pointer, base, unknown, reserved, ~Base_1203960, ~Link_1203960: GUESS(low)
#pragma once

struct Point_1203960 {
    unsigned x, y, z;
};

struct Base_1203960 {
    Point_1203960 point;
    unsigned char unknown[31];
    unsigned char kind;
    unsigned char reserved[4];

    Base_1203960();
    ~Base_1203960();
};

struct Link_1203960 {
    void* pointer;
    ~Link_1203960();
};

extern void attach_1203960(Base_1203960*, void*);

struct Object_1203960 {
    Base_1203960 base;
    Link_1203960 link;

    Object_1203960(const Point_1203960* point, void* parent);
};
