// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8d5c50, Record_8d5c50, Shared_8d5c50, Payload_8d5c50, CopyBase_8d5c50, destroy, references, base, shared, payload, values: GUESS(low)
#pragma once

#include <intrin.h>

struct Shared_8d5c50
{
    virtual ~Shared_8d5c50();
    virtual void destroy() = 0;
    long references;
};

struct Payload_8d5c50
{
    float values[4];
};

struct Record_8d5c50
{
    unsigned char base[0x118];
    Shared_8d5c50* shared;
    Payload_8d5c50 payload;

    void Function8d5c50(Record_8d5c50* destination) const;
};

extern "C" void CopyBase_8d5c50(const Record_8d5c50*, Record_8d5c50*);
