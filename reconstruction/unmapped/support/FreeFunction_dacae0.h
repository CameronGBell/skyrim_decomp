// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resource_dacae0, Allocator_dacae0, Methods_dacae0, request_dacae0, Provider_dacae0, Source_dacae0, Context_dacae0, Initialize_dacae0, Assign_dacae0, Release_dacae0, Functiondacae0: GUESS(low)
// unknown, references, methods, allocator, provider, destination, reserved, source: GUESS(low)
#pragma once

struct Resource_dacae0
{
    unsigned char unknown[16];
    unsigned references;
};

struct Allocator_dacae0;
struct Methods_dacae0
{
    void* unknown[10];
    void* (*request_dacae0)(Allocator_dacae0*, unsigned, unsigned);
};

struct Allocator_dacae0
{
    Methods_dacae0* methods;
};

struct Provider_dacae0
{
    unsigned char unknown[0x520];
    Allocator_dacae0* allocator;
};

struct Source_dacae0
{
    unsigned char unknown[0xf0];
    Provider_dacae0* provider;
};

struct Context_dacae0
{
    void* unknown;
    void* destination;
    unsigned char reserved[32];
    Source_dacae0* source;
};

extern "C" Resource_dacae0* Initialize_dacae0(void* storage, Source_dacae0* source);
extern "C" void Assign_dacae0(void* destination, Resource_dacae0* resource);
extern "C" void Release_dacae0(Resource_dacae0* resource);

void Functiondacae0(Context_dacae0* context);
