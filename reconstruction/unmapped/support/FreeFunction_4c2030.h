// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4c2030, Lock4c2030, Guard4c2030, Array4c2030, entries, lock, Acquire4c2030, Release4c2030, Shared4c2030, Manager4c2030, Notify4c2030, Erase4c2030: GUESS(low)
#pragma once

struct Lock4c2030;
struct Array4c2030 {
    void** entries;
};

extern "C" Lock4c2030 Shared4c2030;
extern "C" void* Manager4c2030;
void Acquire4c2030(Lock4c2030*);
void Release4c2030(Lock4c2030*);
void Notify4c2030(void*, void**, void**);
void Erase4c2030(Array4c2030*, unsigned, unsigned);

struct Guard4c2030 {
    Lock4c2030* lock;
    explicit inline Guard4c2030(Lock4c2030* value) : lock(value) { Acquire4c2030(lock); }
    inline ~Guard4c2030() { Release4c2030(lock); }
};

void Function4c2030(Array4c2030* array, unsigned index);
