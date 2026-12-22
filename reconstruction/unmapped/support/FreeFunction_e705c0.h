// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione705c0, Contexte705c0, prefix, data, lock, g_entere705c0, g_leavee705c0, Updatee705c0, Guarde705c0: GUESS(low)
#pragma once

struct Contexte705c0 {
    unsigned char prefix[0x90];
    unsigned char data[0xe20];
    unsigned char lock[40];
};

extern "C" {
    __declspec(dllimport) void g_entere705c0(void*);
    __declspec(dllimport) void g_leavee705c0(void*);
    void Updatee705c0(void*, void*);
}

struct Guarde705c0 {
    void* lock;

    inline Guarde705c0(void* target) : lock(target)
    {
        g_entere705c0(lock);
    }

    inline ~Guarde705c0()
    {
        g_leavee705c0(lock);
    }
};

void Functione705c0(Contexte705c0* context, void* item);
