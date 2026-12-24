// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f7140, Lock5f7140, Guard5f7140, Queue5f7140, Submit5f7140, EnterCriticalSection, LeaveCriticalSection, storage, unknown, lock, count, held: GUESS(low)
#pragma once

struct Lock5f7140
{
    unsigned char storage[40];
};

extern "C" __declspec(dllimport) void EnterCriticalSection(Lock5f7140*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(Lock5f7140*);

struct Guard5f7140
{
    Lock5f7140* held;

    inline explicit Guard5f7140(Lock5f7140* lock) : held(lock)
    {
        EnterCriticalSection(held);
    }

    inline ~Guard5f7140()
    {
        if (held)
            LeaveCriticalSection(held);
    }
};

struct Queue5f7140
{
    unsigned char unknown[16];
    Lock5f7140 lock;
    unsigned count;
};

void Submit5f7140(unsigned kind, void* item, void* context, Queue5f7140* queue);

void Function5f7140(Queue5f7140* queue, unsigned kind, void* item, void* context);
