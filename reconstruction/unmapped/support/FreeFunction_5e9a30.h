// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5e9a30, Owner_5e9a30, Entry_5e9a30, prefix, entry, payload, g_entry_5e9a30, GetSink_5e9a30, Submit_5e9a30: GUESS(low)
#pragma once

struct Entry_5e9a30 {
    char prefix[32];
    char payload[16];
};

struct Owner_5e9a30 {
    char prefix[48];
    Entry_5e9a30* entry;
};

extern "C" {
    extern Entry_5e9a30* g_entry_5e9a30;
    void* GetSink_5e9a30();
    void Submit_5e9a30(void*, const char*, unsigned);
}

void Function5e9a30(const Owner_5e9a30* owner);
