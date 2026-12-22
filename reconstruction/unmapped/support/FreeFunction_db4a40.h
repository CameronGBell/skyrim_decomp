// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb4a40, Object_db4a40, Listener_db4a40, Entry_db4a40, Pool_db4a40, Table_db4a40, unknown2, table, unknown, secondary, tagged, listener, references, release, g_pool_db4a40, g_primary_db4a40, g_secondary_db4a40, g_listener_db4a40, Close_db4a40, Destroy_db4a40: GUESS(low)
#pragma once

#include <cstdint>

struct Listener_db4a40
{
    const void* table;
};

struct Object_db4a40
{
    const void* table;
    std::uint8_t unknown[0x18];
    const void* secondary;
    std::uint8_t unknown2[0x48];
    std::uintptr_t tagged;
    Listener_db4a40 listener;
};

struct Entry_db4a40
{
    void* unknown;
    long references;
};

struct Pool_db4a40
{
    struct Table_db4a40
    {
        void (*unknown[12])();
        void (*release)(Pool_db4a40*, Entry_db4a40*);
    }* table;
};

extern const void* g_primary_db4a40[];
extern const void* g_secondary_db4a40[];
extern const void* g_listener_db4a40[];
extern Pool_db4a40* g_pool_db4a40;
void Close_db4a40(Listener_db4a40*);
void Destroy_db4a40(Object_db4a40*);

void Functiondb4a40(Object_db4a40* object);
