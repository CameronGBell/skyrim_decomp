// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function104de40, Target104de40, Link104de40, Container104de40, Base104de40, Owner104de40, Receiver104de40, Request104de40, prefix, state, displacement, unknown, kind, link, container, owner, slots, table, Resolve104de40, dispatch, value, flag: GUESS(low)
#pragma once

#include <cstdint>

struct Target104de40
{
    unsigned char prefix[0x160];
    unsigned char state;
};

struct Link104de40
{
    unsigned char prefix[0x20];
    signed char displacement;
    unsigned char unknown[7];
    unsigned char kind;
};

struct Base104de40
{
    unsigned char prefix[0x20];
};

struct Container104de40 : Base104de40, Link104de40
{
};

struct Owner104de40
{
    unsigned char prefix[0x10];
    Container104de40* container;
};

struct Receiver104de40
{
    struct
    {
        void* slots[46];
        void (*dispatch)(Receiver104de40*, unsigned, unsigned, bool);
    }* table;
    unsigned char unknown[0x18];
    Owner104de40* owner;
};

struct Request104de40
{
    unsigned char prefix[0x10];
    unsigned value;
    unsigned unknown;
    unsigned flag;
};

void Function104de40(Receiver104de40* receiver, const Request104de40* request);
