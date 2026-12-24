// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond79e50, Name_d79e50, prefix, text, Entry_d79e50, unknown, taggedName, first, second, third, last, Key_d79e50, owner, entry, name_d79e50: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct Name_d79e50 {
    unsigned char prefix[12];
    char text[1];
};

struct Entry_d79e50 {
    unsigned char unknown[16];
    std::uintptr_t taggedName;
    void* first;
    void* second;
    void* third;
    void* last;

    const char* name_d79e50() const
    {
        return reinterpret_cast<const Name_d79e50*>(taggedName & ~std::uintptr_t{3})->text;
    }
};

struct Key_d79e50 {
    void* owner;
    const Entry_d79e50* entry;
};

bool Functiond79e50(void* owner, const Entry_d79e50* entry, const Key_d79e50* key);
