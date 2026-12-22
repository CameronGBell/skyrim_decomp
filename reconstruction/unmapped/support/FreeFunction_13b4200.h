// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13b4200, Destination13b4200, Owner13b4200, Context13b4200, Input13b4200, Status13b4200, Manager13b4200, prefix, value, data, destination, owner, pending, status, copyData13b4200, getManager13b4200: GUESS(low)
#pragma once

struct Destination13b4200 {
    unsigned char prefix[0x88];
    void* value;
    unsigned char data[1];
};

struct Owner13b4200 {
    unsigned char prefix[0x148];
    Destination13b4200* destination;
};

struct Context13b4200 {
    unsigned char prefix[8];
    Owner13b4200* owner;
};

struct Input13b4200 {
    unsigned char prefix[0x10];
    void* value;
    unsigned char data[1];
};

struct Status13b4200 {
    unsigned char prefix[0xb959];
    bool pending;
};

struct Manager13b4200 {
    unsigned char prefix[0x1a70];
    Status13b4200* status;
};

extern "C" void copyData13b4200(void*, const void*);
extern "C" Manager13b4200* getManager13b4200();

Status13b4200* Function13b4200(Context13b4200* context, const Input13b4200* input);
