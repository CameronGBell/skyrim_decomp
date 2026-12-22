// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSSmallBlockAllocator, BSSmallBlockAllocator::sub_140C0D200: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSmallBlockEntry_ceacc0, BSSmallBlockPage_ceacc0, BSSmallBlockRegion_ceacc0, VirtualAlloc, unknown00, next, unknown10, marker, data, pages, entries, prev, recycled, available, used, flags, reservedBytes, base, unknown1240, frontier, head, active, freePages, output, allowCommit: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, std::size_t, unsigned long, unsigned long);

struct BSSmallBlockEntry_ceacc0
{
    std::uint64_t unknown00;
    BSSmallBlockEntry_ceacc0* next;
    unsigned char unknown10[14];
    std::uint16_t marker;
};

struct BSSmallBlockPage_ceacc0
{
    unsigned char data[8192];
};

struct BSSmallBlockRegion_ceacc0
{
    BSSmallBlockPage_ceacc0 pages[255];
    BSSmallBlockEntry_ceacc0 entries[255];
    BSSmallBlockRegion_ceacc0* prev;
    BSSmallBlockRegion_ceacc0* next;
    BSSmallBlockEntry_ceacc0* recycled;
    std::uint16_t available;
    std::uint16_t used;
    std::uint8_t flags;
};
static_assert(sizeof(BSSmallBlockRegion_ceacc0) == 0x200000, "Region size");

class BSSmallBlockAllocator
{
public:
    BSSmallBlockEntry_ceacc0* sub_140C0D200(void** output, bool allowCommit);

    unsigned char unknown00[0x1230];
    std::uint32_t reservedBytes;
    std::uintptr_t base;
    std::uint64_t unknown1240;
    BSSmallBlockRegion_ceacc0* frontier;
    BSSmallBlockRegion_ceacc0* head;
    BSSmallBlockRegion_ceacc0* active;
    std::uint32_t freePages;
};
