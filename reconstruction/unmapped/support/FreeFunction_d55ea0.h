// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond55ea0, Context_d55ea0, Value_d55ea0, Node_d55ea0, Entry_d55ea0, Data_d55ea0, unknown, result, tag, number, next, gap, lookup, data, First_d55ea0, Resolve_d55ea0, Clear_d55ea0, FindNumber_d55ea0: GUESS(low)
#pragma once

struct Value_d55ea0
{
    unsigned char tag;
    unsigned char unknown[7];
    unsigned number;
};

struct Context_d55ea0
{
    void* unknown;
    Value_d55ea0* result;
};

struct Node_d55ea0
{
    unsigned char unknown[48];
    Node_d55ea0* next;
    unsigned char gap[96];
    void* lookup;
};

struct Data_d55ea0
{
    unsigned char unknown[36];
    unsigned number;
};

struct Entry_d55ea0
{
    unsigned char unknown[784];
    Data_d55ea0* data;
};

extern "C" Node_d55ea0* First_d55ea0(Context_d55ea0*);
extern "C" Entry_d55ea0* Resolve_d55ea0(void**);
extern "C" void Clear_d55ea0(Value_d55ea0*);

void Functiond55ea0(Context_d55ea0* context);
