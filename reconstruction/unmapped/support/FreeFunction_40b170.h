// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function40b170, Flags_40b170, Object_40b170, Manager_40b170, State_40b170, prefix, packed, flags, current, manager, value, get_40b170, apply_40b170: GUESS(low)
#pragma once

struct Flags_40b170
{
    unsigned char prefix[0x2c];
    unsigned packed;
};

struct Object_40b170
{
    unsigned char prefix[0x20];
    Flags_40b170 flags;
};

struct Manager_40b170
{
    unsigned char prefix[0x10];
    Object_40b170* current;
};

struct State_40b170
{
    unsigned char prefix[0x28];
    Manager_40b170* manager;
    unsigned value;
};

extern "C" Flags_40b170* get_40b170(Manager_40b170*);
extern "C" void apply_40b170(Manager_40b170*);

void Function40b170(State_40b170* state, unsigned value);
