// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4327b0, Owner4327b0, Context4327b0, reserved, member, source, entries, g_context4327b0, Reset4327b0, Release4327b0: GUESS(low)
#pragma once

struct Owner4327b0
{
    unsigned char reserved[0x18];
    unsigned char member;
};

struct Context4327b0
{
    unsigned char reserved[0xd0];
    unsigned char source[0x128];
    unsigned char entries;
};

extern Context4327b0* g_context4327b0;
void Reset4327b0(void*);
void Release4327b0(void*, void**);

void Function4327b0(Owner4327b0* owner);
