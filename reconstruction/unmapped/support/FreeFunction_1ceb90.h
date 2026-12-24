// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1ceb90, Buffer_1ceb90, begin, cursor, size, flags, reserved, Manager_1ceb90, Heap_1ceb90, manager_1ceb90, state_1ceb90, Initialize_1ceb90, SelectHeap_1ceb90, Allocate_1ceb90: GUESS(low)
#pragma once

struct Buffer_1ceb90 {
    void* begin;
    void* cursor;
    unsigned long long size;
    unsigned char flags;
    unsigned char reserved;
};

struct Manager_1ceb90;
struct Heap_1ceb90;
extern "C" {
    extern Manager_1ceb90 manager_1ceb90;
    extern int state_1ceb90;
    void Initialize_1ceb90(Manager_1ceb90*, int*);
    Heap_1ceb90* SelectHeap_1ceb90(Manager_1ceb90*, unsigned);
    void* Allocate_1ceb90(Heap_1ceb90*, unsigned long long, unsigned);
}

extern "C" Buffer_1ceb90* Function1ceb90(Buffer_1ceb90* buffer, unsigned long long size);
