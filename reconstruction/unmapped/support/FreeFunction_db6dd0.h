// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb6dd0, Value_db6dd0, kind_db6dd0, number_db6dd0, Frame_db6dd0, unknown_db6dd0, output_db6dd0, reserved_db6dd0, context_db6dd0, Argument_db6dd0, Read_db6dd0, Combine_db6dd0, Release_db6dd0: GUESS(low)
#pragma once

#include <cstdint>

struct Value_db6dd0 {
    std::uint8_t kind_db6dd0;
    double number_db6dd0;
};

struct Frame_db6dd0 {
    std::uint64_t unknown_db6dd0;
    Value_db6dd0* output_db6dd0;
    std::uint8_t reserved_db6dd0[0x20];
    void* context_db6dd0;
};

extern "C" Value_db6dd0* Argument_db6dd0(Frame_db6dd0*, int);
extern "C" double Read_db6dd0(Value_db6dd0*, void*);
extern "C" double Combine_db6dd0(double, double);
extern "C" void Release_db6dd0(Value_db6dd0*);

void Functiondb6dd0(Frame_db6dd0* frame);
