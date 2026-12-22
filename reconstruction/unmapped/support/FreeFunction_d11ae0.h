// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond11ae0, Resource_d11ae0, references, State_d11ae0, flag, Assignment_d11ae0, Destination_d11ae0, resource, state, Release_d11ae0, Copy_d11ae0: GUESS(low)
#pragma once

struct Resource_d11ae0
{
    unsigned char unknown[16];
    unsigned references;
};

struct State_d11ae0
{
    unsigned char unknown;
    unsigned char flag;
};

struct Assignment_d11ae0
{
    Resource_d11ae0** resource;
    const State_d11ae0* state;
};

struct Destination_d11ae0
{
    Resource_d11ae0* resource;
    State_d11ae0 state;
};

extern "C" void Release_d11ae0(Resource_d11ae0*);
extern "C" void Copy_d11ae0(State_d11ae0*, const State_d11ae0*);

void Functiond11ae0(Destination_d11ae0* destination, const Assignment_d11ae0* source);
