// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb9fd0, Prefix_db9fd0, Base_db9fd0, Source_db9fd0, Value_db9fd0, Context_db9fd0, data, fields, number, kind, result, source, Check_db9fd0, Error_db9fd0, Release_db9fd0, message_db9fd0: GUESS(low)
#pragma once

struct Prefix_db9fd0 {
    unsigned char data[32];
};

struct Base_db9fd0 {
    unsigned char fields[108];
};

struct Source_db9fd0 : Prefix_db9fd0, Base_db9fd0 {
    int number;
};

struct Value_db9fd0 {
    unsigned char kind;
    double number;
};

struct Context_db9fd0 {
    void* data;
    Value_db9fd0* result;
    Base_db9fd0* source;
};

extern "C" {
    extern const char message_db9fd0[];
    bool Check_db9fd0(Context_db9fd0*, unsigned);
    void Error_db9fd0(Context_db9fd0*, const char*, unsigned, unsigned);
    void Release_db9fd0(Value_db9fd0*);
}

extern "C" void Functiondb9fd0(Context_db9fd0* context);
