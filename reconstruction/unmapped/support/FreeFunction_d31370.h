// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value_d31370, kind, unknown, number, Info_d31370, code, Owner_d31370, info, Context_d31370, output, input, reserved, owner, Lookup_d31370, Release_d31370, Functiond31370: GUESS(low)
#pragma once

struct Value_d31370 {
    unsigned char kind;
    unsigned char unknown[7];
    unsigned int number;
};

struct Info_d31370 {
    unsigned char unknown[0x24];
    unsigned int code;
};

struct Owner_d31370 {
    unsigned char unknown[0xE8];
    Info_d31370* info;
};

struct Context_d31370 {
    unsigned char unknown[8];
    Value_d31370* output;
    void* input;
    unsigned char reserved[0x18];
    Owner_d31370* owner;
};

extern "C" Info_d31370* Lookup_d31370(void*);
extern "C" void Release_d31370(Value_d31370*);

void Functiond31370(Context_d31370* context);
