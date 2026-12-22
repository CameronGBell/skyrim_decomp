// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione86a40, BufferE86a40, ProviderE86a40, SlotsE86a40, data, size, metadata, owner, slots, unused, lookup, g_providerE86a40, CopyE86a40: GUESS(low)
#pragma once

struct BufferE86a40
{
    void* data;
    unsigned long long size;
    void* metadata;
    void* owner;
};

struct ProviderE86a40;
struct SlotsE86a40
{
    void* unused[15];
    void* (*lookup)(ProviderE86a40*, BufferE86a40*);
};

struct ProviderE86a40
{
    SlotsE86a40* slots;
};

extern "C" ProviderE86a40* g_providerE86a40;
extern "C" void CopyE86a40(BufferE86a40* dest, const BufferE86a40* source);

BufferE86a40* Functione86a40(BufferE86a40* dest, void* owner, const BufferE86a40* source);
