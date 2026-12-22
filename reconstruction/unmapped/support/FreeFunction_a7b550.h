// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7b550, Recorda7b550, Assigna7b550, buffer, length, capacity, index, kind: GUESS(low)
#pragma once

#include <cstring>

struct Recorda7b550
{
    char buffer[16];
    std::size_t length;
    std::size_t capacity;
    unsigned index;
    unsigned kind;
};

extern "C" void Assigna7b550(Recorda7b550* record, const char* text, std::size_t length);

Recorda7b550* Functiona7b550(Recorda7b550* record, const char* text);
