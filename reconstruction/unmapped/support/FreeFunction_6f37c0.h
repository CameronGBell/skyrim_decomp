// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6f37c0, Owner_6f37c0, Context_6f37c0, unknown, blocked, owner, reserved, filter, status_6f37c0, excluded_6f37c0, active_6f37c0: GUESS(low)
#pragma once

struct Owner_6f37c0 {
    unsigned char unknown[0x454];
    bool blocked;
};

struct Context_6f37c0 {
    unsigned char unknown[16];
    Owner_6f37c0* owner;
    void* reserved;
    void* filter;
};

extern "C" unsigned* status_6f37c0(Context_6f37c0*, unsigned*);
extern "C" bool excluded_6f37c0(void*, unsigned);
extern "C" bool active_6f37c0(void*);

bool Function6f37c0(Context_6f37c0* context, void* candidate);
