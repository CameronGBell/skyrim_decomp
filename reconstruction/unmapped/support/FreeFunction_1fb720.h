// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1fb720, Group_1fb720, prefix, state, buckets, count, Bucket_1fb720, data, metadata, size, reset_1fb720, clear_1fb720: GUESS(low)
#pragma once

struct Bucket_1fb720 {
    void* data;
    unsigned long long metadata;
    unsigned size;
};

struct Group_1fb720 {
    void* prefix;
    unsigned char state[40];
    Bucket_1fb720 buckets[3];
    unsigned count;
};

extern "C" void reset_1fb720(void* state, unsigned long long* result, unsigned mode);
extern "C" void clear_1fb720(Bucket_1fb720* bucket);

void Function1fb720(Group_1fb720* group);  // compared: 0x1fb720
