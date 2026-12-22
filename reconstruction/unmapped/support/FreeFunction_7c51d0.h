// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7c51d0, Owner7c51d0, Part7c51d0, storage, base, first, second, g_owner7c51d0, ReleasePart7c51d0, ReleaseBase7c51d0, FreeOwner7c51d0: GUESS(low)
#pragma once

struct Part7c51d0 {
    unsigned char storage[24];
};

struct Owner7c51d0 {
    unsigned char base[32];
    Part7c51d0 first;
    Part7c51d0 second;
};

extern Owner7c51d0* g_owner7c51d0;
void ReleasePart7c51d0(Part7c51d0*);
void ReleaseBase7c51d0(Owner7c51d0*);
void FreeOwner7c51d0(Owner7c51d0*, unsigned long long);

void Function7c51d0();
