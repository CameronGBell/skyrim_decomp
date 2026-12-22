// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a7bf0, Lock7a7bf0, Guard7a7bf0, Record7a7bf0, Values7a7bf0, prefix, lock, storage, values, x, y, z, Acquire7a7bf0, Release7a7bf0: GUESS(low)
#pragma once

struct Lock7a7bf0 {
    char storage[0x18];
};

void Acquire7a7bf0(Lock7a7bf0* lock);
void Release7a7bf0(Lock7a7bf0* lock);

struct Guard7a7bf0 {
    Lock7a7bf0* lock;

    explicit Guard7a7bf0(Lock7a7bf0* target) : lock(target) { Acquire7a7bf0(lock); }
    ~Guard7a7bf0()
    {
        if (lock) {
            Release7a7bf0(lock);
        }
    }
};

struct Values7a7bf0 {
    unsigned x, y, z;
};

struct Record7a7bf0 {
    char prefix[0x28];
    Lock7a7bf0 lock;
    Values7a7bf0 values;
};

void Function7a7bf0(Record7a7bf0* record, const Values7a7bf0* source);
