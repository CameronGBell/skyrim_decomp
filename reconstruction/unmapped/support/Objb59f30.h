// Source exposure: mixed (the pinned image listing and shared headers with CommonLibSSE-NG, CrashLogger, sibling and symbol declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objb59f30, Entryb59f30, Jobb59f30, Poolb59f30, Filterb59f30, Runb59f30, Submitb59f30, Functionb59f30, data, subtype, kind, mode, size, index, done, pending, context, callback, batch, entries, count, fallback, first, second, Unk00, Unk01, Unk02, Unk03, Start, Finish, Enabled, filter, queue, priority, job, next, pool, unk00, unk08, unk50, unk98: GUESS(low) STANDIN
// hkVector4, GetMemoryRouter, hkSemaphore, Objbf96b0: declared and labelled in the shared headers below.
#pragma once

#include "bshavok/hkpCdBody_b3fce0.h"
#include "bshavok/hkSemaphore_c03c10.h"
#include "Objbf96b0.h"

struct Entryb59f30
{
    hkVector4 data[4];
};

struct alignas(16) Jobb59f30
{
    unsigned char subtype;
    unsigned char kind;
    unsigned char mode;
    unsigned short size;
    short index;
    unsigned char unk08[8];
    hkSemaphore* done;
    int* pending;
    void* context;
    void* callback;
    int batch;
    Entryb59f30* entries;
    int count;
    void* fallback;
    void* unk50;
    void* first;
    void* second;
};
static_assert(sizeof(Jobb59f30) == 0x70, "job size");

struct Poolb59f30
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Start(Objbf96b0* queue, int kind);
    virtual void Finish();
};

struct Filterb59f30
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual bool Enabled();

    unsigned char unk08[16];
    void* first;
    void* second;
};

void Runb59f30(Objbf96b0* queue);  // callee at 0xbf9330
void Submitb59f30(Objbf96b0* queue, const Jobb59f30& job, int priority);  // callee at 0xbf96b0

class Objb59f30
{
public:
    void Functionb59f30(Entryb59f30* entries, int count, Objbf96b0* queue, Poolb59f30* pool,
                         hkSemaphore* done, int batch);
    unsigned char unk00[0x88];
    void* fallback;
    Filterb59f30* filter;
    unsigned char unk98[0x30];
    void* context;
};
