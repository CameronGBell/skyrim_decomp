// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f4070, Record12f4070, Text12f4070, data, sizeAndCapacity, key, label, value, assign12f4070, g_empty12f4070: GUESS(low)
#pragma once

#include <string>
#include <utility>

struct Text12f4070 {
    inline Text12f4070(const Text12f4070& other);
    const char* data;
    unsigned sizeAndCapacity;
};

extern const char g_empty12f4070[];
bool assign12f4070(Text12f4070*, const char*, unsigned);

inline Text12f4070::Text12f4070(const Text12f4070& other) : data(nullptr), sizeAndCapacity(0)
{
    assign12f4070(this, other.data ? other.data : g_empty12f4070, 0);
}

struct Record12f4070 {
    void* key;
    Text12f4070 label;
    std::string value;

    inline Record12f4070(Record12f4070&& source)
        : key(source.key), label(source.label), value(std::move(source.value))
    {}
};

void Function12f4070(void*, Record12f4070* destination, Record12f4070* source);
