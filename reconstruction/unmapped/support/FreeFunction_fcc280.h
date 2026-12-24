// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfcc280, Buffer_fcc280, data, capacity, used, cursor, g_extra_fcc280, g_status_fcc280, g_pool_fcc280, Prepare_fcc280, Allocate_fcc280: GUESS(low)
#pragma once

struct Buffer_fcc280 {
    void* data;
    unsigned capacity;
    unsigned used;
    unsigned cursor;
};

extern unsigned g_extra_fcc280;
extern unsigned g_status_fcc280;
extern char g_pool_fcc280[];
extern void Prepare_fcc280(void*, unsigned*);
extern void* Allocate_fcc280(void*, unsigned long long, unsigned, bool);

Buffer_fcc280* Functionfcc280(Buffer_fcc280* buffer, unsigned count);
