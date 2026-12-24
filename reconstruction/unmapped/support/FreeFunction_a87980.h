// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Part_a87980, text, value, kind, Parts_a87980, first, last, AppendValue_a87980, output, AppendText_a87980, begin, end, Functiona87980, parts: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include <string>

struct Part_a87980 {
    std::string text;
    unsigned value;
    unsigned kind;
};

struct Parts_a87980 {
    Part_a87980* first;
    Part_a87980* last;
};

extern "C" void* AppendValue_a87980(void* output, unsigned value);
extern "C" void* AppendText_a87980(void* output, const char* begin, const char* end);

void* Functiona87980(Parts_a87980* parts, void* output);
