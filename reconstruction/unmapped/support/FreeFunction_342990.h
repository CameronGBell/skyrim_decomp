// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function342990, Cache342990, State342990, Item342990, Link342990, source, unknown, head, result, cache, value, item, next, prepare342990, query342990: GUESS(low)
#pragma once

struct Item342990 {
    void* unknown;
    unsigned value;
};

struct Link342990 {
    Item342990* item;
    Link342990* next;
};

struct Cache342990 {
    void* value;
};

struct State342990 {
    void* source;
    void* unknown;
    Link342990* head;
    void* result;
    Cache342990* cache;
};

extern "C" void prepare342990(State342990*);
extern "C" void* query342990(void*);

void Function342990(State342990* state);
