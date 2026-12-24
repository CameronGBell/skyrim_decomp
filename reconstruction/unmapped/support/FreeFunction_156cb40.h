// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156cb40, String_156cb40, data, getLength_156cb40, Header_156cb40, length, reserve_156cb40: GUESS(low)
#pragma once

#include <cstddef>

struct Header_156cb40 {
    std::size_t length;
};

struct String_156cb40 {
    char* data;

    std::size_t getLength_156cb40() const
    {
        if (!data)
            return 0;
        return reinterpret_cast<const Header_156cb40*>(data)[-1].length;
    }
};

extern "C" void reserve_156cb40(String_156cb40*, unsigned, bool);

void Function156cb40(String_156cb40* string, char value);  // compared: 0x156cb40
