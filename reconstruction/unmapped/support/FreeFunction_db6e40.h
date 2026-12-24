// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value_db6e40, tag, number, Frame_db6e40, unknown, result, reserved, context, Operand_db6e40, Evaluate_db6e40, Release_db6e40, Functiondb6e40, frame: GUESS(low)
#pragma once

struct Value_db6e40 {
    unsigned char tag;
    double number;
};

struct Frame_db6e40 {
    void* unknown;
    Value_db6e40* result;
    void* reserved[4];
    void* context;
};

extern "C" void* Operand_db6e40(Frame_db6e40*, unsigned);
extern "C" double Evaluate_db6e40(void*, void*);
extern "C" void Release_db6e40(Value_db6e40*);

void Functiondb6e40(Frame_db6e40* frame);
