// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ace20, String_12ace20, data, unknown, Record_12ace20, first, second, flags, name, description, empty_12ace20, assign_12ace20: GUESS(low)
#pragma once

struct String_12ace20 {
    const char* data;
    unsigned char unknown[8];
};

struct Record_12ace20 {
    void* first;
    void* second;
    unsigned flags;
    String_12ace20 name;
    String_12ace20 description;
};

extern "C" const char empty_12ace20[];
extern "C" void assign_12ace20(String_12ace20*, const char*, unsigned);

Record_12ace20* Function12ace20(Record_12ace20* destination, const Record_12ace20* source);
