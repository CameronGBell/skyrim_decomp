// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondfc530, Ownerdfc530, Resourcedfc530, Allocatordfc530, g_allocatordfc530, Destroydfc530, references, unknown, table, Freedfc530, resource: GUESS(low)
#pragma once

struct Resourcedfc530
{
    int references;
};

struct Ownerdfc530
{
    char unknown[80];
    Resourcedfc530* resource;
};

struct Allocatordfc530
{
    void** table;
};

using Freedfc530 = void (*)(Allocatordfc530*, Resourcedfc530*);
extern "C" Allocatordfc530* g_allocatordfc530;
extern "C" void Destroydfc530(Resourcedfc530*);

void Functiondfc530(Ownerdfc530* owner, Resourcedfc530* next);
