// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text126790, data, length, capacity, Initialize126790, source, Record126790, kind, text, first, second, third, next, SetText126790, Function126790, record: GUESS(low)
#pragma once

#include <cstddef>

struct Text126790
{
    char* data;
    unsigned short length;
    unsigned short capacity;

    void Initialize126790(const char* source);
};

struct Record126790
{
    unsigned kind;
    Text126790 text;
    void* first;
    void* second;
    void* third;
    void* next;
};

extern bool SetText126790(Text126790*, const char*, unsigned);

inline void Text126790::Initialize126790(const char* source)
{
    data = nullptr;
    length = 0;
    capacity = 0;
    SetText126790(this, source, 0);
}

Record126790* Function126790(Record126790* record, unsigned kind, const char* source,
    void* first, void* second, void* third);
