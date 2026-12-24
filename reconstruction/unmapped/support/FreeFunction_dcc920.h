// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcc920, Object_dcc920, Context_dcc920, prefix, pool, first, second, gap, left, right, tableA_dcc920, tableB_dcc920, Setup_dcc920, Init_dcc920, Allocate_dcc920, Attach_dcc920: GUESS(low)
#pragma once

struct Object_dcc920 {
    void* first;
    unsigned char prefix[24];
    void* second;
    unsigned char gap[64];
    void* left;
    void* right;
};

struct Context_dcc920 {
    unsigned char prefix[240];
    void* pool;
};

extern void* tableA_dcc920[];
extern void* tableB_dcc920[];
void Setup_dcc920(Object_dcc920*, Context_dcc920*);
void Init_dcc920(void**);
void* Allocate_dcc920(void*, unsigned);
void Attach_dcc920(void**, void**, void*);

Object_dcc920* Functiondcc920(Object_dcc920* object, Context_dcc920* context);
