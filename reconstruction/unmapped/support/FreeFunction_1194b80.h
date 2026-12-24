// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Search1194b80, unknown, fallback, Select1194b80, Find1194b80, Function1194b80: GUESS(low)
#pragma once

struct Search1194b80
{
    unsigned char unknown[0x6f8];
    void* fallback;
};

extern "C" void* Select1194b80(Search1194b80*);
extern "C" void* Find1194b80(Search1194b80*, void*, void*, void*, bool*);

void* Function1194b80(Search1194b80* search, void* key, void* context, bool* retry);
