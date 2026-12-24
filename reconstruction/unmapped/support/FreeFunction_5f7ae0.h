// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f7ae0, Guard5f7ae0, List5f7ae0, Node5f7ae0, Lock5f7ae0, head, unknown, lock, key, next, enter5f7ae0, leave5f7ae0: GUESS(low)
#pragma once

struct Node5f7ae0 {
    unsigned key;
    unsigned char unknown[68];
    Node5f7ae0* next;
};

struct List5f7ae0 {
    Node5f7ae0* head;
    void* unknown;
    struct Lock5f7ae0 { unsigned char unknown[40]; } lock;
};

extern "C" void (*enter5f7ae0)(void*);
extern "C" void (*leave5f7ae0)(void*);

struct Guard5f7ae0 {
    void* lock;

    explicit Guard5f7ae0(void* address) : lock(address) {
        enter5f7ae0(lock);
    }

    ~Guard5f7ae0() {
        if (lock) {
            leave5f7ae0(lock);
        }
    }
};

bool Function5f7ae0(List5f7ae0* list, unsigned key);
