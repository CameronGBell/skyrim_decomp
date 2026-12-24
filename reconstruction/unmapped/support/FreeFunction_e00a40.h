// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione00a40, Buffer_e00a40, Text_e00a40, unknown, buffer, flags, Length_e00a40, Clear_e00a40, Append_e00a40: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_e00a40 {
    unsigned char unknown[0x2a];
};

struct Text_e00a40 {
    unsigned char unknown[0x18];
    Buffer_e00a40 buffer;
    unsigned short flags;
};

extern std::size_t Length_e00a40(const char*);
extern void Clear_e00a40(Buffer_e00a40*);
extern void Append_e00a40(Buffer_e00a40*, const char*, std::size_t);

void Functione00a40(Text_e00a40* text, const char* source, std::size_t length);
