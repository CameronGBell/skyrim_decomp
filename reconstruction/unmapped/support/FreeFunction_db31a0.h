// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb31a0, Pool_db31a0, unknown, release, g_pool_db31a0, Entry_db31a0, prefix, refs, Owner_db31a0, entry, destroy_db31a0, cleanup_db31a0, freeSized_db31a0: GUESS(low)
#pragma once

struct Pool_db31a0 {
    void (*unknown[12])();
    void (*release)(void*, void*);
};

extern Pool_db31a0** g_pool_db31a0;

struct Entry_db31a0 {
    unsigned char prefix[16];
    unsigned refs;
};

struct Owner_db31a0 {
    unsigned char prefix[104];
    Entry_db31a0* entry;
};

void destroy_db31a0(Entry_db31a0*);
void cleanup_db31a0(Owner_db31a0*);
void freeSized_db31a0(void*, unsigned);

Owner_db31a0* Functiondb31a0(Owner_db31a0* owner, unsigned flags);
