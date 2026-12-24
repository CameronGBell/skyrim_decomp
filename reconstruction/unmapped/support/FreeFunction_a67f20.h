// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona67f20, Current_a67f20, Registration_a67f20, Handle_a67f20, Core_a67f20, InitializeCore_a67f20, Tail_a67f20, Pair_a67f20: GUESS(low)
// unknown, value, data, core, tail, registration, handle, first, second, count: GUESS(low)
#pragma once

struct Functiona67f20;
extern "C" Functiona67f20* Current_a67f20;

struct Registration_a67f20
{
    void* unknown;
    explicit Registration_a67f20(Functiona67f20* state) { Current_a67f20 = state; }
    ~Registration_a67f20();
};

struct Handle_a67f20
{
    void* value = nullptr;
    ~Handle_a67f20();
};

struct Core_a67f20;
void InitializeCore_a67f20(Core_a67f20* core);

struct Core_a67f20
{
    void* data[2];
    Core_a67f20() { InitializeCore_a67f20(this); }
    ~Core_a67f20();
};

struct Tail_a67f20
{
    void* data;
    Tail_a67f20();
};

struct Pair_a67f20
{
    Core_a67f20 core;
    Tail_a67f20 tail;
    ~Pair_a67f20();
};

struct Functiona67f20
{
    Registration_a67f20 registration;
    Handle_a67f20 handle;
    Pair_a67f20 first;
    Pair_a67f20 second;
    unsigned unknown;
    unsigned count;

    Functiona67f20();
};
