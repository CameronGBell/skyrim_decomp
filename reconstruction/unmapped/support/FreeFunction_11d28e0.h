// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11d28e0, Record_11d28e0, references, payload, tail, ReleaseTail_11d28e0, ReleasePayload_11d28e0, FreeRecord_11d28e0: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct Record_11d28e0
{
    long references;
    unsigned char payload[0xe4];
    unsigned char tail[0x10];
};

static_assert(sizeof(Record_11d28e0) == 0xf8, "record size");

extern "C" void ReleaseTail_11d28e0(void*);
extern "C" void ReleasePayload_11d28e0(void*);
extern "C" void FreeRecord_11d28e0(void*, std::size_t);

Record_11d28e0** Function11d28e0(Record_11d28e0** slot, Record_11d28e0* replacement);
