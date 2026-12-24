// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcf080, Valuedcf080, Contextdcf080, Prefixdcf080, Basedcf080, Objectdcf080, kind, number, reserved, output, base, field, checkdcf080, errordcf080, messagedcf080, readdcf080, cleardcf080: GUESS(low)
#pragma once

#include <cstdint>

struct Valuedcf080 {
    unsigned char kind;
    unsigned char reserved[7];
    unsigned number;
};

struct Prefixdcf080 {
    std::uint64_t reserved[4];
};

struct Basedcf080 {
    std::uint64_t reserved[9];
    std::uint64_t field;
};

struct Objectdcf080 : Prefixdcf080, Basedcf080 {};

struct Contextdcf080 {
    void* reserved;
    Valuedcf080* output;
    Basedcf080* base;
};

extern "C" bool checkdcf080(Contextdcf080*, unsigned);
extern "C" const char messagedcf080[];
extern "C" void errordcf080(Contextdcf080*, const char*, unsigned, unsigned);
extern "C" std::uint64_t readdcf080(std::uint64_t*);
extern "C" void cleardcf080(Valuedcf080*);

void Functiondcf080(Contextdcf080* context);
