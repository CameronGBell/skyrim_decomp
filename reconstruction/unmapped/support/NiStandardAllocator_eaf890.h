// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiStandardAllocator, NiStandardAllocator::Reallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStandardAllocatorHeader, NiStandardAllocatorCopy, NiStandardAllocatorResize, bytes, NiStandardAllocator::~NiStandardAllocator, NiStandardAllocator::requestBlock, NiStandardAllocator::release: GUESS(low)
#pragma once

#include <cstddef>

struct NiStandardAllocatorHeader
{
    unsigned char bytes[4];
};

class NiStandardAllocator
{
public:
    virtual ~NiStandardAllocator();
    virtual void* requestBlock(std::size_t&, std::size_t&, unsigned, bool, const char*, int, const char*);
    virtual void release(void*, unsigned, std::size_t);
    virtual void* Reallocate(unsigned char* memory, std::size_t& size, std::size_t& alignment,
        unsigned event, bool accurate, std::size_t oldSize, const char* file, int line, const char* function);
};

void NiStandardAllocatorCopy(void*, const void*, std::size_t);
void* NiStandardAllocatorResize(void*, std::size_t, std::size_t);
