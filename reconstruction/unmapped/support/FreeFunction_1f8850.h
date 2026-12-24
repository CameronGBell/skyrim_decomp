// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Owner_1f8850, Entry_1f8850, prefix, owner, Methods_1f8850, slots, apply, methods, Link_1f8850, Access_1f8850, reserved, resolve, access, Request_1f8850, unknown, source, entry, gap, key, Check_1f8850, Lookup_1f8850, Function1f8850: GUESS(low)
#pragma once

struct Owner_1f8850;
struct Entry_1f8850
{
    unsigned char prefix[0x30];
    Owner_1f8850* owner;
};

struct Methods_1f8850
{
    void* slots[56];
    void (*apply)(Owner_1f8850*, Entry_1f8850*);
};

struct Owner_1f8850
{
    Methods_1f8850* methods;
};

struct Link_1f8850;
struct Access_1f8850
{
    void* reserved[3];
    Owner_1f8850* (*resolve)(Link_1f8850*);
};

struct Link_1f8850
{
    Access_1f8850* access;
};

struct Request_1f8850
{
    void* unknown;
    Owner_1f8850* source;
    Entry_1f8850* entry;
    unsigned char gap[0x28];
    unsigned key;
};

extern "C" unsigned Check_1f8850(unsigned*);
extern "C" Link_1f8850* Lookup_1f8850(Owner_1f8850*, unsigned*, bool);

bool Function1f8850(void*, Request_1f8850* request);
