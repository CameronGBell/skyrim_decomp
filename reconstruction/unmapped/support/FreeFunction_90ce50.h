// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record90ce50, Function90ce50, Text90ce50, data90ce50, storage90ce50, first90ce50, second90ce50, kind90ce50, index90ce50, mode90ce50, flags90ce50, fallback90ce50, Assign90ce50: GUESS(low)
#pragma once

#include <cstdint>

struct Text90ce50 {
    const char* data90ce50;
    std::uint64_t storage90ce50;
};

struct Record90ce50 {
    Text90ce50 first90ce50;
    Text90ce50 second90ce50;
    unsigned kind90ce50;
    unsigned index90ce50;
    unsigned char mode90ce50;
    unsigned char flags90ce50;
};

extern "C" const char fallback90ce50[];
extern "C" bool Assign90ce50(Text90ce50* text, const char* source, unsigned length);

Record90ce50* Function90ce50(Record90ce50* dest, const Record90ce50* source);
