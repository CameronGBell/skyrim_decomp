// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione1aae0, Entrye1aae0, prefix, value, trailing, Collectione1aae0, Tablee1aae0, slots, fallback, table, unknown, entries, count, g_defaulte1aae0, g_divisore1aae0: GUESS(low)
#pragma once

struct Entrye1aae0
{
    unsigned prefix[2];
    unsigned short value;
    unsigned short trailing;
};

struct Collectione1aae0
{
    struct Tablee1aae0
    {
        void* slots[8];
        float (*fallback)(const Collectione1aae0*, unsigned);
    }* table;
    void* unknown[9];
    Entrye1aae0* entries;
    unsigned long long count;
};

extern const float g_defaulte1aae0;
extern const float g_divisore1aae0;

float Functione1aae0(const Collectione1aae0* collection, unsigned index);
