// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec3b10, Record_ec3b10, Lookup_ec3b10, g_count_ec3b10, g_entries_ec3b10, prefix, status: GUESS(low)
#pragma once

#include <atomic>

struct Record_ec3b10
{
    unsigned char prefix[0x18];
    std::atomic<int> status;
};

Record_ec3b10* Lookup_ec3b10(void* entry);
extern int g_count_ec3b10;
extern void* g_entries_ec3b10[16];

bool Functionec3b10(void* entry);  // compared: 0xec3b10
