// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb6eb0, Value_db6eb0, Frame_db6eb0, tag, unknown, unknown10, number, result, context, argument_db6eb0, evaluate_db6eb0, release_db6eb0: GUESS(low)
#pragma once

struct Value_db6eb0
{
    unsigned char tag;
    double number;
};

struct Frame_db6eb0
{
    void* unknown;
    Value_db6eb0* result;
    unsigned char unknown10[0x20];
    void* context;
};

extern "C" Value_db6eb0* argument_db6eb0(Frame_db6eb0*, unsigned);
extern "C" double evaluate_db6eb0(Value_db6eb0*, void*);
extern "C" void release_db6eb0(Value_db6eb0*);

void Functiondb6eb0(Frame_db6eb0* frame);
