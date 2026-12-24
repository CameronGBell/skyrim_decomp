// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5759c0, Link5759c0, owner, flags, key, IsRegistered5759c0, Detach5759c0, Attach5759c0, dest, source: GUESS(low)
#pragma once

struct Link5759c0 {
    void* owner;
    unsigned flags;
    void* key;

    bool IsRegistered5759c0() const { return ((flags >> 6) & 1) != 0; }
};

void Detach5759c0(void*, Link5759c0*, void*);
void Attach5759c0(void*, Link5759c0*, void*);

Link5759c0* Function5759c0(Link5759c0* dest, const Link5759c0* source);
