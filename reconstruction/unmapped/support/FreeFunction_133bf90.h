// Source exposure: mixed (CrashLogger names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x133bf90 RefCountedSearch::~RefCountedSearch
// Adapted bodies: none
// BSPlatform::pagedPlayerContentSearchBundles: CRASHLOGGER_PDB(59818@2026.10.24)
// RefCountedSearch, Child_133bf90, HandlerSlot, Inner_133bf90, helper names and fields: GUESS(low)
// Helper_585690_f90, Helper_1336f00, Helper_eb1100_f90: GUESS(low)
#pragma once

#include <cstdint>

struct Child_133bf90
{
    virtual void Unknown00();
    virtual void Unknown08();
    virtual void Unknown10();
    virtual void Unknown18();
    virtual void Release(bool heapOwned);
};

struct HandlerSlot
{
    alignas(8) std::uint8_t storage[0x38];
    Child_133bf90* impl;
};

struct Inner_133bf90
{
    std::uint64_t unk_00;
    HandlerSlot handler;
    std::uint8_t sub_48[0x638];
    std::uint8_t tail_680;
};

// Inferred wrapper for the reference-counted BSPlatform::pagedPlayerContentSearchBundles.
struct RefCountedSearch
{
    ~RefCountedSearch();
    std::uint8_t unk_00[0x10];
    Inner_133bf90 inner;
};

extern void Helper_585690_f90(void* p);
extern void Helper_1336f00(void* p);
extern void Helper_eb1100_f90(void* p);
