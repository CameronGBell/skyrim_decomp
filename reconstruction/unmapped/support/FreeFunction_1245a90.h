// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1245a90, Resource1245a90, refs1245a90, body1245a90, tail1245a90, Owner1245a90, unknown1245a90, resource1245a90, state1245a90, ReleaseTail1245a90, ReleaseBody1245a90, Free1245a90, Handle1245a90, ptr1245a90, detach1245a90: GUESS(low)
#pragma once

#include <cstdint>

struct Resource1245a90 {
    long refs1245a90;
    char body1245a90[228];
    char tail1245a90[16];
};

struct Handle1245a90 {
    Resource1245a90* ptr1245a90;
    Resource1245a90* detach1245a90() {
        auto* old = ptr1245a90;
        if (old)
            ptr1245a90 = nullptr;
        return old;
    }
};

struct Owner1245a90 {
    uint64_t unknown1245a90;
    Handle1245a90 resource1245a90;
    unsigned state1245a90;
};

extern "C" void ReleaseTail1245a90(void*);
extern "C" void ReleaseBody1245a90(void*);
extern "C" void Free1245a90(void*, uint64_t);

void Function1245a90(Owner1245a90* owner);
