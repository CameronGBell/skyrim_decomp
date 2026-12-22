// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10518d0, Owner10518d0, Link10518d0, Methods10518d0, unknown, release, reserved, attach, methods, references, owner, link: GUESS(low)
#pragma once

#include <cstdint>

struct Owner10518d0;
struct Link10518d0;

struct Methods10518d0 {
    void* unknown;
    void (*release)(Link10518d0*);
    void* reserved[35];
    void (*attach)(Link10518d0*, Owner10518d0*);
};

struct Link10518d0 {
    Methods10518d0* methods;
// volatile: Interlocked operations share this reference count.
    volatile long references;
    Owner10518d0* owner;
};

struct Owner10518d0 {
    std::uint64_t unknown[8];
    Link10518d0* link;
};

void Function10518d0(Owner10518d0* owner, Link10518d0* next);
