// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11871c0, Owner_11871c0, Object_11871c0, Dispatch_11871c0, prefix, context, dispatch, baseData, slots, count, owner, current, previous, Initialize_11871c0, g_dispatch_11871c0: GUESS(low)
#pragma once

struct Owner_11871c0
{
    unsigned char prefix[0x620];
    unsigned char context;
};

struct Dispatch_11871c0;

struct Object_11871c0
{
    const Dispatch_11871c0* dispatch;
    unsigned char baseData[0x30];
    void* slots[5];
    unsigned count;
    Owner_11871c0* owner;
    void* current;
    void* previous;
};

extern "C" const Dispatch_11871c0 g_dispatch_11871c0;
extern "C" void Initialize_11871c0(Object_11871c0* object, void* context);

Object_11871c0* Function11871c0(Object_11871c0* object, Owner_11871c0* owner);  // compared: 0x11871c0
