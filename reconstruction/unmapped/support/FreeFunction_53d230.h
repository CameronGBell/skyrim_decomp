// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53d230, Entry_53d230, List_53d230, Adapter_53d230, Reserve_53d230, Assign_53d230, g_listOps_53d230, g_baseOps_53d230, storage, entries, count, state, ops, list: GUESS(low)
#pragma once

struct Entry_53d230 {
    unsigned char storage[0x38];
};

struct List_53d230 {
    Entry_53d230* entries;
    unsigned count;
    unsigned char state[4];
    void* storage;
};

extern const void* const g_listOps_53d230[];
extern const void* const g_baseOps_53d230[];

struct Adapter_53d230 {
    const void* const* ops;
    List_53d230* list;

    ~Adapter_53d230()
    {
        ops = g_baseOps_53d230;
    }
};

unsigned Reserve_53d230(void**, Adapter_53d230&&, unsigned, unsigned);
void Assign_53d230(Entry_53d230*, const Entry_53d230*);

unsigned Function53d230(List_53d230* list, const Entry_53d230* entry);
