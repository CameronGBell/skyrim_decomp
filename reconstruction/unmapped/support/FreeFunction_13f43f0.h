// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13f43f0, Record13f43f0, Block13f43f0, storage, unknown, block, begin, end, limit, tail, g_context13f43f0, g_release13f43f0, Tail13f43f0: GUESS(low)
#pragma once

extern void* g_context13f43f0;
extern void (*g_release13f43f0)(void*);
struct Tail13f43f0 {
    char storage[24];
    ~Tail13f43f0();
};

struct Block13f43f0 {
    void* begin;
    void* end;
    void* limit;

    inline ~Block13f43f0()
    {
        if (begin) {
            if (g_context13f43f0 && g_release13f43f0)
                g_release13f43f0(begin);
            begin = nullptr;
            end = nullptr;
            limit = nullptr;
        }
    }
};

struct Record13f43f0 {
    Block13f43f0 block;
    char unknown[48];
    Tail13f43f0 tail;
};

void Function13f43f0(Record13f43f0* first, Record13f43f0* last);
