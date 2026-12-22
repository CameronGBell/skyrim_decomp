// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione70aa0, Ownere70aa0, Sharede70aa0, Guarde70aa0, unknown, shared, data, lock, EnterCriticalSection, LeaveCriticalSection, Applye70aa0: GUESS(low)
#pragma once

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" void Applye70aa0(void*, void*);

struct Sharede70aa0 {
    unsigned char unknown[0x90];
    unsigned char data[0xe20];
    unsigned char lock[0x28];
};

struct Ownere70aa0 {
    unsigned char unknown[0x58];
    Sharede70aa0* shared;
};

struct Guarde70aa0 {
    void* lock;

    explicit Guarde70aa0(void* section) : lock(section)
    {
        EnterCriticalSection(lock);
    }

    ~Guarde70aa0()
    {
        LeaveCriticalSection(lock);
    }
};

extern "C" void Functione70aa0(Ownere70aa0* owner, void* input);
