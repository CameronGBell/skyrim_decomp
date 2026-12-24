// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a2ec0, Point7a2ec0, State7a2ec0, Guard7a2ec0, lock, enter7a2ec0, leave7a2ec0, x, y, z, prefix, first, gap, status, unknown, second: GUESS(low)
#pragma once

struct Point7a2ec0 {
    int x, y, z;
};

struct State7a2ec0 {
    unsigned char prefix[0x20];
    Point7a2ec0 first;
    unsigned char gap[0x10];
    int status;
    unsigned char unknown[0x10];
    unsigned long long lock;
    Point7a2ec0 second;
};

void enter7a2ec0(void*);
void leave7a2ec0(void*);

struct Guard7a2ec0 {
    void* lock;
    explicit Guard7a2ec0(void* value) : lock(value) { enter7a2ec0(lock); }
    ~Guard7a2ec0() {
        if (lock)
            leave7a2ec0(lock);
    }
};

void Function7a2ec0(State7a2ec0* state, const Point7a2ec0* point);
