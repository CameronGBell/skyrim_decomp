// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1387e90, Target1387e90, Actions1387e90, Owner1387e90, Lease1387e90, Source1387e90, Handle1387e90, acquire1387e90, release1387e90, reserved, query, actions, value, unknown, control, target, owner, source: GUESS(low)
#pragma once

struct Target1387e90;

struct Actions1387e90
{
    void* reserved[6];
    bool (*query)(Target1387e90*);
};

struct Target1387e90
{
    Actions1387e90* actions;
};

struct Owner1387e90
{
    void* unknown[2];
    unsigned control;
};

void release1387e90(unsigned*);

struct Lease1387e90
{
    Target1387e90* target;
    Owner1387e90* owner;

    inline ~Lease1387e90()
    {
        if (owner)
            release1387e90(&owner->control);
    }
};

struct Handle1387e90
{
    void* value;
    Lease1387e90 acquire1387e90();
};

struct Source1387e90
{
    void* unknown;
    Handle1387e90 source;
};

bool Function1387e90(Source1387e90* source);
