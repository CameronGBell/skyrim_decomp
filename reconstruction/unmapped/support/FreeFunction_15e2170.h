// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e2170, Name_15e2170, text, length, capacity, Entry_15e2170, unknown, name, Find_15e2170, Assign_15e2170, Create_15e2170, Attach_15e2170, g_default_15e2170: GUESS(low)
#pragma once

#include <cstdint>

struct Name_15e2170 {
    const char* text;
    std::uint16_t length;
    std::uint16_t capacity;
};

struct Entry_15e2170 {
    char unknown[0x80];
    Name_15e2170 name;
};

extern "C" {
    extern const char g_default_15e2170[];
    void* Find_15e2170(Name_15e2170*);
    bool Assign_15e2170(Name_15e2170*, const char*, unsigned);
    void* Create_15e2170(Name_15e2170*);
    void Attach_15e2170(void*, Entry_15e2170*);
}

void Function15e2170(void*, Entry_15e2170*** source);
