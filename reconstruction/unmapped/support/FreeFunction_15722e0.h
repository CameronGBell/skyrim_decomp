// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15722e0, Owner15722e0, First15722e0, Second15722e0, unknown, references, first, second, owner, InitFirst15722e0, InitSecond15722e0, DestroyFirst15722e0: GUESS(low)
#pragma once

#include <intrin.h>

struct Owner15722e0
{
    unsigned long long unknown;
    long references;
};

struct First15722e0;
struct Second15722e0;
void InitFirst15722e0(First15722e0*, Owner15722e0*);
extern "C" void DestroyFirst15722e0(First15722e0*);
void InitSecond15722e0(Second15722e0*, Owner15722e0*);

struct First15722e0
{
    unsigned char unknown[40];
    inline explicit First15722e0(Owner15722e0* owner) { InitFirst15722e0(this, owner); }
    inline ~First15722e0() { DestroyFirst15722e0(this); }
};

struct Second15722e0
{
    unsigned char unknown[40];
    inline explicit Second15722e0(Owner15722e0* owner) { InitSecond15722e0(this, owner); }
};

struct Function15722e0
{
    First15722e0 first;
    Second15722e0 second;
    Owner15722e0* owner;

    explicit Function15722e0(Owner15722e0* source);
};
