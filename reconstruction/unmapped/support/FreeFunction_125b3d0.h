// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125b3d0, Resource125b3d0, ~Resource125b3d0, storage, Request125b3d0, kind, first, second, Initialize125b3d0: GUESS(low)
#pragma once

struct Resource125b3d0
{
    unsigned long long storage[2];
    ~Resource125b3d0();
};

struct Request125b3d0
{
    unsigned kind;
    Resource125b3d0 first;
    Resource125b3d0 second;
};

void Initialize125b3d0(void* result, unsigned kind, unsigned flags, void* context);

void* Function125b3d0(void* result, Request125b3d0 request, void* context);  // compared: 0x125b3d0
