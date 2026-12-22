// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function909030, Value_909030, owner, flags, payload, release_909030, number, isManaged_909030: GUESS(low)
#pragma once

struct Value_909030 {
    void* owner;
    unsigned flags;

    bool isManaged_909030() const
    {
        return (flags & 0x40) != 0;
    }
    union {
        void* payload;
        double number;
    };
};

extern "C" void release_909030(void*, Value_909030*, void*);

void Function909030(Value_909030* value, double number);
