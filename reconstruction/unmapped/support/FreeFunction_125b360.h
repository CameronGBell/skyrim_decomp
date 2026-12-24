// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base125b360, Configured125b360, Result125b360, Args125b360, Field125b360, id, first, second, configure125b360, storage, unknown, ~Field125b360, ~Base125b360: GUESS(low)
#pragma once

struct Field125b360 {
    unsigned char storage[16];
    ~Field125b360();
};

struct Args125b360 {
    unsigned id;
    unsigned unknown;
    Field125b360 first;
    Field125b360 second;
};

struct Base125b360 {
    Base125b360();
    ~Base125b360();
};

struct Configured125b360 : Base125b360 {
    Configured125b360(unsigned id, void* context);
};

struct Result125b360 : Configured125b360 {
    Result125b360(Args125b360 args, void* context);
};

void configure125b360(Configured125b360*, unsigned, unsigned, void*);

inline Configured125b360::Configured125b360(unsigned id, void* context)
{
    configure125b360(this, id, 0, context);
}
