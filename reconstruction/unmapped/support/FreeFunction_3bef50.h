// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3bef50, Lock_3bef50, Guard_3bef50, lock, sharedLock_3bef50, registry_3bef50, acquire_3bef50, release_3bef50, key_3bef50, lookup_3bef50: GUESS(low)
#pragma once

struct Lock_3bef50;
extern "C" Lock_3bef50 sharedLock_3bef50;
extern "C" unsigned char registry_3bef50;
void acquire_3bef50(Lock_3bef50*);
void release_3bef50(Lock_3bef50*);
void* key_3bef50(void*);
void lookup_3bef50(void*, void**, void**, unsigned*);

struct Guard_3bef50
{
    Lock_3bef50* lock;

    explicit Guard_3bef50(Lock_3bef50* target) : lock(target)
    {
        acquire_3bef50(lock);
    }

    ~Guard_3bef50()
    {
        release_3bef50(lock);
    }
};

void Function3bef50(void* object);
