// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf0d80, Selection_df0d80, Source_df0d80, reserved, primary, alternate, context, UseAlternate_df0d80, SelectAlternate_df0d80, SelectPrimary_df0d80, Default_df0d80: GUESS(low)
#pragma once

struct Selection_df0d80
{
    void* reserved;
    const void* primary;
    void* alternate;
};

struct Source_df0d80
{
    unsigned char reserved[48];
    void* context;
};

extern "C" bool UseAlternate_df0d80(Source_df0d80*, bool);
extern "C" void SelectAlternate_df0d80(void*, void*);
extern "C" void SelectPrimary_df0d80(void*, const void*);
extern "C" const char Default_df0d80[];

void Functiondf0d80(Selection_df0d80* selection, Source_df0d80* source,
                    const void* primary, void* alternate);
