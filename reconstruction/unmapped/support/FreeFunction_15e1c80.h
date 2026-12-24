// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15e1c80, RefObj_15e1c80, g_cur_15e1c80, AddRef, Release: GUESS(low)
#pragma once

struct RefObj_15e1c80
{
    void AddRef();   // external: 0xcf31e0
    void Release();  // external: 0xcf3250
};

extern RefObj_15e1c80* g_cur_15e1c80;

void Function15e1c80(RefObj_15e1c80* const* a_src);  // compared: 0x15e1c80
