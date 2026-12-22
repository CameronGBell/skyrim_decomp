// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function606c40, Callback606c40, g_table606c40, g_context606c40, g_key606c40, Handle606c40, Register606c40, Reset606c40, table, handler, storage, self: GUESS(low)
#pragma once

struct Callback606c40 {
    const void* table;
    void (*handler)();
    unsigned char storage[40];
    Callback606c40* self;
};

extern "C" {
extern const unsigned char g_table606c40[];
extern void* g_context606c40;
extern unsigned char g_key606c40;
void Handle606c40();
void Register606c40(void*, void*, Callback606c40*);
void Reset606c40(unsigned, unsigned);
}

void Function606c40(unsigned mode);
