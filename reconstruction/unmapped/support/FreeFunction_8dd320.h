// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8dd320, Owner8dd320, Lock8dd320, Guard8dd320, Data8dd320, unknown, storage, prefix, lock, data, acquire8dd320, release8dd320, process8dd320: GUESS(low)
#pragma once

struct Lock8dd320;
struct Data8dd320 { unsigned char unknown; };
extern void acquire8dd320(Lock8dd320*);
extern void release8dd320(Lock8dd320*);
extern bool process8dd320(Data8dd320*, void**, void*);

struct Lock8dd320 {
    unsigned char storage[20];
};

struct Owner8dd320 {
    unsigned prefix;
    Lock8dd320 lock;
    Data8dd320 data;
};

struct Guard8dd320 {
    Lock8dd320* lock;

    explicit Guard8dd320(Lock8dd320* value) : lock(value) { acquire8dd320(lock); }
    ~Guard8dd320()
    {
        if (lock)
            release8dd320(lock);
    }
};

bool Function8dd320(Owner8dd320* owner, void* key, void* context);
