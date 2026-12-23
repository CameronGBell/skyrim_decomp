// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1055d90, Base_1055d90, Array_1055d90, State_1055d90, InitializeState_1055d90, data, count, capacity, storage, mode, owner, active, entries, enabled, index, state, limit, scale, reserved, tag: GUESS(low)
#pragma once

struct Array_1055d90
{
    void* data = nullptr;
    unsigned count = 0;
    unsigned capacity = 0x80000000u;
    ~Array_1055d90();
};

struct State_1055d90;
void InitializeState_1055d90(State_1055d90* state);

struct State_1055d90
{
    unsigned long long storage[24];
    State_1055d90()
    {
        InitializeState_1055d90(this);
    }
};

struct Base_1055d90
{
    unsigned mode;
    void* owner;
    bool active;
    Array_1055d90 entries;
    bool enabled;
    unsigned short index;

    Base_1055d90()
    {
        mode = 0;
        owner = nullptr;
        active = true;
        enabled = true;
        index = 0xffff;
    }
};

struct Function1055d90 : Base_1055d90
{
    State_1055d90 state;
    float limit;
    float scale;
    unsigned char reserved[7];
    unsigned char tag;

    Function1055d90();
};
