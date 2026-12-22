// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12126e0, Registration_12126e0, Pair_12126e0, First_12126e0, Second_12126e0, g_owner_12126e0, Register_12126e0, unknown, counters, first, second, pair: GUESS(low)
#pragma once

struct Registration_12126e0;
static inline void Register_12126e0(Registration_12126e0* owner);
extern Registration_12126e0* g_owner_12126e0;

struct Registration_12126e0
{
    unsigned unknown;

    inline Registration_12126e0() { Register_12126e0(this); }
    ~Registration_12126e0();
};

static inline void Register_12126e0(Registration_12126e0* owner)
{
    g_owner_12126e0 = owner;
}

struct First_12126e0
{
    unsigned char unknown[16];

    First_12126e0();
    ~First_12126e0();
};

struct Second_12126e0
{
    Second_12126e0();
};

struct Pair_12126e0
{
    First_12126e0 first;
    Second_12126e0 second;
};

struct Function12126e0 : Registration_12126e0
{
    unsigned counters[2];
    unsigned unknown;
    Pair_12126e0 pair;

    Function12126e0();
};
