// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function616e80, Owner616e80, Item616e80, unknown, destination, gap, flags, id, g_flags616e80_tls_0x670, Forward616e80: GUESS(low)
#pragma once

struct Owner616e80 {
    unsigned char unknown[0x330];
    void* destination;
    unsigned char gap[8];
    unsigned char flags;
};

struct Item616e80 {
    unsigned char unknown[16];
    unsigned flags;
    unsigned id;
};

extern __declspec(thread) unsigned char g_flags616e80_tls_0x670;
extern void Forward616e80(void*, unsigned, void*);

void Function616e80(Owner616e80* owner, const Item616e80* item, void* context);
