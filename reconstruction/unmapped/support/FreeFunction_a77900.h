// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StateA77900::StateA77900, StateA77900, NameA77900, StorageA77900, CountA77900, ArrayA77900, first, second, enabled, array, storage, count, data, g_firstA77900, g_secondA77900, InitializeNameA77900: GUESS(low)
#pragma once

extern const char g_firstA77900[];
extern const char g_secondA77900[];

struct NameA77900;
void InitializeNameA77900(NameA77900* name, const char* value);

struct NameA77900
{
    const char* data;
    explicit inline NameA77900(const char* value)
    {
        InitializeNameA77900(this, value);
    }
    ~NameA77900();
};

struct StorageA77900
{
    unsigned long long data[2];
    StorageA77900();
    ~StorageA77900();
};

struct CountA77900
{
    unsigned count;
    CountA77900();
};

struct ArrayA77900
{
    StorageA77900 storage;
    CountA77900 count;
};

struct StateA77900
{
    NameA77900 first;
    NameA77900 second;
    bool enabled;
    ArrayA77900 array;

    StateA77900();
};


