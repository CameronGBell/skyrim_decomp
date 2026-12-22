// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond749c0, Objectd749c0, primary, secondary, unknown, reserved, first, second, g_primaryd749c0, g_secondaryd749c0, g_based749c0, ReleaseFirstd749c0, ReleaseSecondd749c0, ReleaseBased749c0: GUESS(low)
#pragma once

struct Objectd749c0
{
    const void* primary;
    char unknown[16];
    const void* secondary;
    char reserved[8];
    char first[40];
    char second[8];
};

extern "C" const void* const g_primaryd749c0[];
extern "C" const void* const g_secondaryd749c0[];
extern "C" const void* const g_based749c0[];
extern "C" void ReleaseFirstd749c0(void* part);
extern "C" void ReleaseSecondd749c0(void* part);
extern "C" void ReleaseBased749c0(Objectd749c0* object);

void Functiond749c0(Objectd749c0* object);  // compared: 0xd749c0
