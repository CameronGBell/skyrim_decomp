// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1384a30, Record1384a30, prefix, text, Length1384a30, Copy1384a30, Submit1384a30: GUESS(low)
#pragma once

#include <cstddef>

struct Record1384a30
{
    unsigned char prefix[0x220];
    char text[0x228];
};

extern "C" std::size_t Length1384a30(const char*);
extern "C" void Copy1384a30(char*, const char*, std::size_t);
extern "C" void Submit1384a30(void*, unsigned short, unsigned, Record1384a30*);

void Function1384a30(Record1384a30* records, int index, void* receiver,
                     const char* text, unsigned short code, unsigned flags);
