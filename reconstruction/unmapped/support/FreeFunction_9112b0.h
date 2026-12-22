// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9112b0, Context9112b0, Options9112b0, Source9112b0, Result9112b0, unknown, reserved, source, options, indirect, key, value, manager9112b0, lookup9112b0, send9112b0, submit9112b0: GUESS(low)
#pragma once

struct Options9112b0 {
    unsigned char unknown[16];
    bool indirect;
};

struct Source9112b0 {
    unsigned char unknown[72];
    void* key;
};

struct Result9112b0 {
    unsigned char unknown[8];
    void* value;
};

struct Context9112b0 {
    unsigned char unknown[24];
    Source9112b0* source;
    unsigned char reserved[8];
    Options9112b0* options;
};

extern "C" {
    extern void* manager9112b0;
    Result9112b0* lookup9112b0(void* key);
    void send9112b0(void* manager, void* value);
    void submit9112b0(void* manager, Source9112b0* source);
}

void Function9112b0(Context9112b0* context);
