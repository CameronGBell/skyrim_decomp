// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Context39b790, unknown, source, reserved, mode, Scratch39b790, storage, Request39b790, argument, scratch, flag, initialize39b790, populate39b790, dispatch39b790, Function39b790, context: GUESS(low)
#pragma once

struct Context39b790 {
    char unknown[8];
    void* source;
    char reserved[15];
    unsigned char mode;
};

struct Scratch39b790 {
    unsigned long long storage[8];
};

struct Request39b790 {
    void* argument;
    void* source;
    Scratch39b790* scratch;
    unsigned char flag;
};

extern "C" void initialize39b790(Scratch39b790*);
extern "C" void populate39b790(Scratch39b790*, void*);
extern "C" void dispatch39b790(Context39b790*, Request39b790*);

void Function39b790(Context39b790* context, void* argument, unsigned char flag);
