// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1203770, Input1203770, kind, x, y, z, Base1203770, ~Base1203770, unknown, active, Handle1203770, ~Handle1203770, pointer, handle, Load1203770: GUESS(low)
#pragma once

struct Input1203770
{
    unsigned kind;
    unsigned x;
    unsigned y;
    unsigned z;
};

struct Base1203770
{
    Base1203770();
    ~Base1203770();

    unsigned x;
    unsigned y;
    unsigned z;
    unsigned char unknown[0x1f];
    bool active;
};

struct Handle1203770
{
    ~Handle1203770();
    void* pointer;
};

struct Function1203770 : Base1203770
{
    explicit Function1203770(const Input1203770* input);
    Handle1203770 handle;
};

void Load1203770(Function1203770* object, const Input1203770* input);
