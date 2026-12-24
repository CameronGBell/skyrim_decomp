// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text_5f2d70, Head_5f2d70, Record_5f2d70, data, length, key, first, kind, reserved, count, extra, head, last, assign_5f2d70: GUESS(low)
#pragma once

#include <cstdint>

struct Text_5f2d70;
void assign_5f2d70(Text_5f2d70*, const char*, unsigned);

struct Text_5f2d70 {
    char* data;
    unsigned length;

    explicit Text_5f2d70(const char* value) : data(nullptr), length(0)
    {
        assign_5f2d70(this, value, 0);
    }
};

struct Head_5f2d70 {
    unsigned key;
    Text_5f2d70 first;
    unsigned kind;
    std::uint64_t reserved;
    Text_5f2d70* extra;
    unsigned count;

    Head_5f2d70(unsigned id, const char* name, unsigned type)
        : key(id), first(name), kind(type), extra(nullptr), count(0) {}
    ~Head_5f2d70();
};

struct Record_5f2d70 {
    Head_5f2d70 head;
    Text_5f2d70 last;

    Record_5f2d70(unsigned id, const char* name, unsigned type, const char* tail);
};
