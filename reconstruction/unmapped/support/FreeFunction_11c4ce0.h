// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11c4ce0, Resource11c4ce0, Owner11c4ce0, references, state, first, second, release11c4ce0, context: GUESS(low)
#pragma once

struct Resource11c4ce0 {
    virtual ~Resource11c4ce0();
    long references;
};

struct Owner11c4ce0 {
    unsigned char state[32];
    Resource11c4ce0* first;
    unsigned char context[32];
    Resource11c4ce0* second;
};

void Function11c4ce0(Owner11c4ce0* owner);
