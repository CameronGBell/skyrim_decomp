// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond74a10, Objectd74a10, Partd74a10, primary, secondary, unknown, prefix, first, second, storage, g_primaryd74a10, g_secondaryd74a10, g_based74a10, ReleaseSecondd74a10, ReleaseFirstd74a10, ReleaseBased74a10: GUESS(low)
#pragma once

struct Partd74a10
{
    unsigned char storage[0x28];
};

struct Objectd74a10
{
    const void* primary;
    unsigned char prefix[0x10];
    const void* secondary;
    unsigned char unknown[8];
    Partd74a10 first;
    Partd74a10 second;
};

extern const void* const g_primaryd74a10[];
extern const void* const g_secondaryd74a10[];
extern const void* const g_based74a10[];
void ReleaseSecondd74a10(Partd74a10* part);
void ReleaseFirstd74a10(Partd74a10* part);
void ReleaseBased74a10(Objectd74a10* object);

void Functiond74a10(Objectd74a10* object);
