// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ScrapHeap, ScrapHeap::DeallocateAlignImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// ScrapHeapBlock, sizeAndFlags, previous, Size, InUse, Following, unknown00, last, begin, end, unknown58, allocatedBytes, unknown78, allocations, Unlink, Next, Insert, Trim: GUESS(low)
#pragma once

#include <cstdint>

struct ScrapHeapBlock
{
    std::uint64_t sizeAndFlags;
    ScrapHeapBlock* previous;

    std::uint64_t Size() const { return sizeAndFlags & 0x3FFFFFFFFFFFFFFFULL; }
    bool InUse() const { return (sizeAndFlags >> 63) != 0; }

    ScrapHeapBlock* Following()
    {
        auto payload = reinterpret_cast<std::uintptr_t>(this + 1);
        return reinterpret_cast<ScrapHeapBlock*>(payload + Size());
    }
};

class ScrapHeap
{
public:
    void DeallocateAlignImpl(void*& memory);  // compared: 0xcdf360

private:
    void Unlink(ScrapHeapBlock* block);
    ScrapHeapBlock* Next(ScrapHeapBlock* block);
    void Insert(ScrapHeapBlock* block);
    void Trim();

    unsigned char unknown00[0x40];
    ScrapHeapBlock* last;
    void* begin;
    void* end;
    unsigned char unknown58[0x18];
    std::uint64_t allocatedBytes;
    unsigned char unknown78[0xC];
    unsigned allocations;
};
