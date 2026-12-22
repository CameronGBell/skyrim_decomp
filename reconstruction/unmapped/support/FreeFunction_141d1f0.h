// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Storage141d1f0, begin, end, limit, owner, flags, Length141d1f0, Copy141d1f0, Text141d1f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Storage141d1f0 {
    char* begin;
    char* end;
    char* limit;
    void* owner;
    unsigned short flags;

    inline Storage141d1f0()
    {
        std::memset(this, 0, offsetof(Storage141d1f0, flags) + sizeof(flags));
    }

    ~Storage141d1f0();

};

struct Text141d1f0;

std::size_t Length141d1f0(const char* text);
void Copy141d1f0(Text141d1f0* output, const char* text, std::size_t count);

struct Text141d1f0 : Storage141d1f0 {
    explicit Text141d1f0(const char* text);
};
