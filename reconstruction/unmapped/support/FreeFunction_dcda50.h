// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcda50, Factorydcda50, Tabledcda50, Pooldcda50, Contextdcda50, Requestdcda50, Itemdcda50, prefix, slots, requestStorage, table, factory, pool, context, destination, gap, references, initdcda50, publishdcda50, releasedcda50: GUESS(low)
#pragma once

struct Factorydcda50;
struct Tabledcda50 {
    void* slots[10];
    void* (*requestStorage)(Factorydcda50*, unsigned, unsigned);
};
struct Factorydcda50 { Tabledcda50* table; };
struct Pooldcda50 {
    unsigned char prefix[0x520];
    Factorydcda50* factory;
};
struct Contextdcda50 {
    unsigned char prefix[0xf0];
    Pooldcda50* pool;
};
struct Requestdcda50 {
    void* prefix;
    void* destination;
    unsigned char gap[32];
    Contextdcda50* context;
};
struct Itemdcda50 {
    unsigned char prefix[16];
    unsigned references;
};
Itemdcda50* initdcda50(void*, Contextdcda50*);
void publishdcda50(void*, Itemdcda50*);
void releasedcda50(Itemdcda50*);

void Functiondcda50(Requestdcda50* request);  // compared: 0xdcda50
