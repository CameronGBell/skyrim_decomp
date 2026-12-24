// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8df70, Owner_d8df70, Entry_d8df70, Handle_d8df70, Pool_d8df70, Clear_d8df70, Release_d8df70, pool_d8df70, flags, owner, payload, entry, owned, slots, freeEntry, Operations_d8df70, operations, unknown: GUESS(low)
#pragma once

struct Owner_d8df70 {
    char unknown[16];
    unsigned flags;
};

struct Entry_d8df70 {
    Owner_d8df70* owner;
    char payload[1];
};

struct Handle_d8df70 {
    Entry_d8df70* entry;
    bool owned;
};

struct Pool_d8df70 {
    struct Operations_d8df70 {
        void* slots[12];
        void (*freeEntry)(Pool_d8df70*, Entry_d8df70*);
    }* operations;
};

extern Pool_d8df70* pool_d8df70;
extern void Clear_d8df70(void*);
extern void Release_d8df70(Owner_d8df70*);

void Functiond8df70(Handle_d8df70* handle);  // compared: 0xd8df70
