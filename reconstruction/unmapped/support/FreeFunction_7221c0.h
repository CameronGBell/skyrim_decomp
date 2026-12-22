// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7221c0, Entry7221c0, references, Owner7221c0, unknown, entry, Context7221c0, owner: GUESS(low)
#pragma once

struct Entry7221c0 {
    virtual ~Entry7221c0();
    long references;
};

struct Owner7221c0 {
    unsigned char unknown[0x258];
    Entry7221c0* entry;
};

struct Context7221c0 {
    void* unknown;
    Owner7221c0* owner;
};

void Function7221c0(Context7221c0* context, Entry7221c0* const& replacement);
