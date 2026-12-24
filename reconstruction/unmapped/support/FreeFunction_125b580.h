// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125b580, Base_125b580, ~Base_125b580, Function125b580::Function125b580, kind, count, data, tail, Assign_125b580, Finish_125b580: GUESS(low)
#pragma once

struct Base_125b580 {
    unsigned kind;
    unsigned count;
    unsigned long long data[2];
    unsigned long long tail;

    Base_125b580();
    ~Base_125b580();
};

void Assign_125b580(void*, const char*, bool);
void Finish_125b580(Base_125b580*, unsigned, const char*, unsigned long long*);

struct Function125b580 : Base_125b580 {
    explicit Function125b580(const char* source);
};
