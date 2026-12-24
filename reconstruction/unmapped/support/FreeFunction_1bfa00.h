// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1bfa00, State_1bfa00, Collection_1bfa00, Owner_1bfa00, unknown, flags, collections, state_1bfa00, visit_1bfa00: GUESS(low)
#pragma once

struct State_1bfa00 {
    unsigned char unknown[0xbed];
    unsigned char flags;
};

struct Collection_1bfa00 {
    unsigned char unknown[0x18];
};

struct Owner_1bfa00 {
    unsigned char unknown[0xd70];
    Collection_1bfa00 collections[2];
};

extern State_1bfa00* state_1bfa00;
int visit_1bfa00(Collection_1bfa00*, bool**);

bool Function1bfa00(Owner_1bfa00* owner, bool checkState);
