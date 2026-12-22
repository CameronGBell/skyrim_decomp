// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione639d0, Record_e639d0, Point_e639d0, Assign_e639d0, tag, x, y, z, first, second, flags: GUESS(low)
#pragma once

struct Point_e639d0 {
    unsigned tag;
    float x, y, z;

    void Assign_e639d0(const Point_e639d0& point)
    {
        const auto id = point.tag;
        const float c = point.z;
        const float b = point.y;
        const float a = point.x;
        tag = id;
        x = a;
        y = b;
        z = c;
    }
};

struct Record_e639d0 {
    Point_e639d0 first;
    Point_e639d0 second;
    unsigned flags;
};

Record_e639d0* Functione639d0(Record_e639d0* destination, const Record_e639d0* source);
