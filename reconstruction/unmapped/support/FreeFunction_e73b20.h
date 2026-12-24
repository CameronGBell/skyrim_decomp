// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione73b20, Entry_e73b20, Key_e73b20, Name_e73b20, String_e73b20, prefix, tagged, first, second, third, name, owner, entry, text, GetText_e73b20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct String_e73b20 {
    unsigned prefix[3];
    char text[1];
};

struct Name_e73b20 {
    unsigned char prefix[32];
    std::uintptr_t tagged;

    const char* GetText_e73b20() const
    {
        return reinterpret_cast<const String_e73b20*>(tagged & ~std::uintptr_t(3))->text;
    }
};

struct Entry_e73b20 {
    unsigned char prefix[16];
    std::uint64_t first;
    std::uint64_t second;
    std::uint64_t third;
    Name_e73b20* name;
};

struct Key_e73b20 {
    const void* owner;
    const Entry_e73b20* entry;
};

bool Functione73b20(const void* owner, const Entry_e73b20* entry, const Key_e73b20* key);
