// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Shared_db2da0, unknown, references, Provider_db2da0, shared, Source_db2da0, provider, Listener_db2da0, Dispatch_db2da0, attach, dispatch, Object_db2da0, table, listener, gap, Table_db2da0, Methods_db2da0, Initialize_db2da0, Lookup_db2da0, Functiondb2da0, object, source: GUESS(low)
#pragma once

struct Shared_db2da0
{
    unsigned char unknown[16];
    unsigned references;
};

struct Provider_db2da0
{
    unsigned char unknown[16];
    Shared_db2da0* shared;
};

struct Source_db2da0
{
    unsigned char unknown[240];
    Provider_db2da0* provider;
};

struct Listener_db2da0;
struct Dispatch_db2da0
{
    void* unknown[13];
    void (*attach)(Listener_db2da0*, Provider_db2da0**, void*);
};

struct Listener_db2da0
{
    const Dispatch_db2da0* dispatch;
};

struct Object_db2da0
{
    const void* table;
    unsigned char unknown[24];
    Listener_db2da0 listener;
    unsigned char gap[64];
    Shared_db2da0* shared;
};

extern "C" {
extern const void* const Table_db2da0[];
extern const Dispatch_db2da0 Methods_db2da0;
void Initialize_db2da0(Object_db2da0*, Source_db2da0*);
void* Lookup_db2da0(Provider_db2da0*, unsigned);
}

extern "C" Object_db2da0* Functiondb2da0(Object_db2da0* object, Source_db2da0* source);
