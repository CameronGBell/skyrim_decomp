// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156e390, String_156e390, Header_156e390, copy_156e390, append_156e390, data, length, ~String_156e390: GUESS(low)
#pragma once

#include <cstdint>

#include <cstring>

struct Header_156e390
{
    std::uint64_t length;
};

char* copy_156e390(const char*);

struct String_156e390
{
    char* data;

    explicit String_156e390(const char* source) : data(copy_156e390(source))
    {
        if (data)
        {
            auto* header = reinterpret_cast<Header_156e390*>(data) - 1;
            header->length = std::strlen(data);
        }
    }

    ~String_156e390();
};

void append_156e390(String_156e390*, const char*);

String_156e390 Function156e390(const String_156e390& left, const String_156e390& right);
