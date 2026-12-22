// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function89c9f0, Record89c9f0, Shared89c9f0, Slot0, Dispose, references, base, shared, CopyBase89c9f0: GUESS(low)
#pragma once

struct Shared89c9f0
{
    virtual void Slot0() = 0;
    virtual void Dispose() = 0;
    long references;
};

struct Record89c9f0
{
    unsigned char base[48];
    Shared89c9f0* shared;
};

extern "C" void CopyBase89c9f0(Record89c9f0* dest, const Record89c9f0* source);

Record89c9f0* Function89c9f0(Record89c9f0* dest, const Record89c9f0* source);
