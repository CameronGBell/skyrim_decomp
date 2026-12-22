// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond58020, Value_d58020, Context_d58020, Source_d58020, Find_d58020, Read_d58020, Clear_d58020, kind, reserved, number, output, field: GUESS(low)
#pragma once

struct Value_d58020 {
    unsigned char kind;
    unsigned char reserved[7];
    int number;
};

struct Context_d58020 {
    void* reserved;
    Value_d58020* output;
};

struct Source_d58020 {
    unsigned char reserved[0x128];
    unsigned int field;
};

extern "C" Source_d58020* Find_d58020(Context_d58020* context);
extern "C" unsigned int Read_d58020(const unsigned int* field);
extern "C" void Clear_d58020(Value_d58020* value);

void Functiond58020(Context_d58020* context);  // compared: 0xd58020
