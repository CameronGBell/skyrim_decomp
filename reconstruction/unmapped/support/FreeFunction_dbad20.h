// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbad20, Prefix_dbad20, storage, Base_dbad20, Object_dbad20, Context_dbad20, unknown, object, reserved, state, count, validate_dbad20, errorText_dbad20, fail_dbad20, argument_dbad20, number_dbad20, setValue_dbad20: GUESS(low)
#pragma once

struct Prefix_dbad20 {
    unsigned char storage[32];
};
struct Base_dbad20 {
    void* state;
};
struct Object_dbad20 : Prefix_dbad20, Base_dbad20 {};

struct Context_dbad20 {
    unsigned char unknown[16];
    Base_dbad20* object;
    unsigned char reserved[24];
    void* state;
    int count;
};

extern "C" {
    bool validate_dbad20(Context_dbad20*, int);
    extern const char errorText_dbad20[];
    void fail_dbad20(Context_dbad20*, const char*, int, int);
    void* argument_dbad20(Context_dbad20*, int);
    double number_dbad20(void*, void*);
    void setValue_dbad20(Object_dbad20*, long long);
}

void Functiondbad20(Context_dbad20* context);
