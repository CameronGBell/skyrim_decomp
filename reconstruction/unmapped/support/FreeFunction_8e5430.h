// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8e5430, Owner_8e5430, Visitor_8e5430, Dispatch_8e5430, Prepare_8e5430, prefix, field, slots, visit, dispatch, context: GUESS(low)
#pragma once

struct Owner_8e5430
{
    unsigned char prefix[0x118];
    unsigned char field;
};

struct Visitor_8e5430;
struct Dispatch_8e5430
{
    void* slots[12];
    void (*visit)(Visitor_8e5430*, unsigned char*);
};

struct Visitor_8e5430
{
    explicit Visitor_8e5430(void* source);
    ~Visitor_8e5430();

    const Dispatch_8e5430* dispatch;
    void* context;
};

void Prepare_8e5430(Owner_8e5430* owner, void* source);

void Function8e5430(Owner_8e5430* owner, void* source);
