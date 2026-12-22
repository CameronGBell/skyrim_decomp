// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondaf0a0, Owner_daf0a0, Context_daf0a0, Visitor_daf0a0, Slots_daf0a0, Methods_daf0a0, Record_daf0a0, prefix, slots, visitor, visit, methods, values, data: GUESS(low)
#pragma once

struct Slots_daf0a0
{
    char prefix[0x418];
    void* values[2];
};

struct Owner_daf0a0
{
    char prefix[0xf0];
    Slots_daf0a0* slots;
};

struct Record_daf0a0
{
    char data[0x20];
};

struct Visitor_daf0a0;
struct Methods_daf0a0
{
    void* prefix[11];
    void (*visit)(Visitor_daf0a0*, Slots_daf0a0**, void**, Record_daf0a0*);
};

struct Visitor_daf0a0
{
    Methods_daf0a0* methods;
};

struct Context_daf0a0
{
    char prefix[0x20];
    Visitor_daf0a0 visitor;
};

void Functiondaf0a0(Owner_daf0a0* owner, Context_daf0a0* context, Record_daf0a0 (&records)[2]);
