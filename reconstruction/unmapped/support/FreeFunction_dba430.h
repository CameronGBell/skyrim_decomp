// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondba430, Value_dba430, kind, number, Header_dba430, prefix, Data_dba430, unknown, count, Object_dba430, Call_dba430, context, result, object, Check_dba430, Error_dba430, Release_dba430, g_message_dba430: GUESS(low)
#pragma once

struct Value_dba430
{
    unsigned char kind;
    double number;
};

struct Header_dba430
{
    unsigned char prefix[0x20];
};

struct Data_dba430
{
    unsigned char unknown[0x48];
    long long count;
};

struct Object_dba430 : Header_dba430, Data_dba430 {};

struct Call_dba430
{
    void* context;
    Value_dba430* result;
    Data_dba430* object;
};

extern "C" bool Check_dba430(Call_dba430*, unsigned);
extern "C" void Error_dba430(Call_dba430*, const char*, unsigned, unsigned);
extern "C" void Release_dba430(Value_dba430*);
extern "C" const char g_message_dba430[];

void Functiondba430(Call_dba430* call);
