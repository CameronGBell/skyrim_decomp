// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione51500, OwnerE51500, ResourceE51500, ProviderE51500, TableE51500, prefix, current, slots, acquire, table, g_providerE51500, BuildE51500, ReleaseE51500: GUESS(low)
#pragma once

struct ResourceE51500;
struct OwnerE51500
{
    unsigned char prefix[0x28];
    ResourceE51500* current;
};

struct ProviderE51500;
struct TableE51500
{
    void (*slots[14])();
    void* (*acquire)(ProviderE51500*, OwnerE51500*, unsigned, unsigned*);
};

struct ProviderE51500
{
    const TableE51500* table;
};

extern ProviderE51500* g_providerE51500;
ResourceE51500* BuildE51500(void* storage, OwnerE51500* owner);
void ReleaseE51500(ResourceE51500* resource);

ResourceE51500* Functione51500(OwnerE51500* owner);
