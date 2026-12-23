// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14443d0, Digest_14443d0, count, state, used, g_check_14443d0, g_file_14443d0, fail_14443d0: GUESS(low)
#pragma once

struct Digest_14443d0
{
    unsigned count[2];
    unsigned state[8];
    unsigned used;
};

extern const char g_check_14443d0[];
extern const char g_file_14443d0[];
void fail_14443d0(const char*, const char*, int);

void Function14443d0(Digest_14443d0* digest);
