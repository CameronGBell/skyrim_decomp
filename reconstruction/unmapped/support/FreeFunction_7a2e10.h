// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a2e10, Record7a2e10, Guard7a2e10, Acquire7a2e10, Release7a2e10, value, lock, unknown00, unknown30: GUESS(low)
#pragma once

void Acquire7a2e10(void*);
void Release7a2e10(void*);

struct Record7a2e10 {
    char unknown00[0x2c];
    float value;
    char unknown30[0x20];
    unsigned long long lock;
};

struct Guard7a2e10 {
    void* lock;

    explicit Guard7a2e10(void* target) : lock(target) { Acquire7a2e10(lock); }
    ~Guard7a2e10()
    {
        if (lock) {
            Release7a2e10(lock);
        }
    }
};

float Function7a2e10(Record7a2e10* record);
