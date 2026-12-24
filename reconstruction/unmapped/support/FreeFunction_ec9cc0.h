// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Retain_ec9cc0, Point_ec9cc0, Target_ec9cc0, Handle_ec9cc0, Result_ec9cc0, Output_ec9cc0, x, y, z, data, reserved, references, slot0, slot1, slot2, slot3, slot4, slot5, slot6, slot7, slot8, slot9, fill, point, flags, output, handle, target: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Point_ec9cc0 {
    float x, y, z;
};

struct Output_ec9cc0 {
    Point_ec9cc0 point;
    unsigned flags[2];
    void* data;
    inline explicit Output_ec9cc0(const Point_ec9cc0& position)
        : point{position.x, position.y, position.z}, flags{}, data(nullptr) {}
    ~Output_ec9cc0();
};

struct Target_ec9cc0 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void fill(void**) = 0;
    void* reserved;
    long references;
};

static inline void Retain_ec9cc0(Target_ec9cc0* target);

struct Handle_ec9cc0 {
    Target_ec9cc0* target;
    ~Handle_ec9cc0();
};

struct Result_ec9cc0 {
    Output_ec9cc0 output;
    Handle_ec9cc0 handle;

    Result_ec9cc0(const Point_ec9cc0& position, Target_ec9cc0** source);
};
