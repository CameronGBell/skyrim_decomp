// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec1910, Bufferec1910, data, size, Managerec1910, g_managerec1910, g_stateec1910, Initializeec1910, GetPoolec1910, Allocateec1910: GUESS(low)
#pragma once

struct Bufferec1910
{
    void* data;
    unsigned size;
};

struct Managerec1910;
extern "C" Managerec1910 g_managerec1910;
extern "C" int g_stateec1910;
extern "C" void Initializeec1910(Managerec1910*, int*);
extern "C" void* GetPoolec1910(Managerec1910*, unsigned);
extern "C" void* Allocateec1910(void*, unsigned, unsigned);

void Functionec1910(Bufferec1910* buffer);
