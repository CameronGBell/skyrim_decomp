// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f7b50, Entry5f7b50, List5f7b50, id, prefix, key, gap, next, head, unknown, lock, Enter5f7b50, Leave5f7b50, Guard5f7b50, unlock: GUESS(low)
#pragma once

#include <cstdint>

struct Entry5f7b50 {
    int id;
    unsigned char prefix[44];
    void* key;
    void* gap[2];
    Entry5f7b50* next;
};

struct List5f7b50 {
    Entry5f7b50* head;
    void* unknown;
    unsigned char lock[40];
};

extern "C" void (*Enter5f7b50)(void*);
extern "C" void (*Leave5f7b50)(void*);

struct Guard5f7b50 {
    void* lock;

    explicit Guard5f7b50(void* value) : lock(value) { Enter5f7b50(lock); }

    void unlock()
    {
        if (lock)
            Leave5f7b50(lock);
    }
};

int Function5f7b50(List5f7b50* list, void* key);  // compared: 0x5f7b50
