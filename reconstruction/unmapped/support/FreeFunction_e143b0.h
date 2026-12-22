// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione143b0, Node_e143b0, Pool_e143b0, Allocator_e143b0, handle, next, owner, prefix, head, table, slots, acquire, Methods_e143b0, allocator_e143b0, create_e143b0: GUESS(low)
#pragma once

struct Node_e143b0
{
    void* handle;
    Node_e143b0* next;
    void* owner;
};

struct Pool_e143b0
{
    unsigned char prefix[0x28];
    Node_e143b0* head;
};

struct Allocator_e143b0;
struct Methods_e143b0
{
    void* slots[10];
    Node_e143b0* (*acquire)(Allocator_e143b0*, unsigned long long, void*);
};

struct Allocator_e143b0
{
    Methods_e143b0* table;
};

extern "C" Allocator_e143b0* allocator_e143b0;
extern "C" void* (*create_e143b0)(void*, int, int, const char*);

Node_e143b0* Functione143b0(Pool_e143b0* pool);
