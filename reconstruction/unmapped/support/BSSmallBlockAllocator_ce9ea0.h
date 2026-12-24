// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSSmallBlockAllocator, BSSmallBlockAllocator::GetMemoryStats: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSmallBlockAllocatorStats, BSSmallBlockAllocatorBucket, g_BSSmallBlockAllocatorName, name, usedBytes, rangeBytes, committedBytes, overheadBytes, freeBytes, freeCount, usedCount, bucketPrefix, bucketTail, dispatch, beforeBuckets, buckets, afterBuckets, rangeBegin, betweenBounds, rangeEnd, allocatorTail: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_BSSmallBlockAllocatorName[];

struct BSSmallBlockAllocatorStats
{
    const char* name;
    std::size_t usedBytes;
    std::size_t rangeBytes;
    std::size_t committedBytes;
    std::size_t overheadBytes;
    std::size_t freeBytes;
};

struct BSSmallBlockAllocatorBucket
{
    std::uint8_t bucketPrefix[8];
    std::uint32_t freeCount;
    std::uint32_t usedCount;
    std::uint8_t bucketTail[0x38];
};
static_assert(sizeof(BSSmallBlockAllocatorBucket) == 0x48, "Bucket stride");

class BSSmallBlockAllocator
{
public:
    void GetMemoryStats(BSSmallBlockAllocatorStats* stats);

    const void* dispatch;
    std::uint8_t beforeBuckets[8];
    BSSmallBlockAllocatorBucket buckets[64];
    std::uint8_t afterBuckets[0x20];
    std::uint32_t committedBytes;
    std::uintptr_t rangeBegin;
    std::size_t betweenBounds;
    std::uintptr_t rangeEnd;
    std::uint8_t allocatorTail[0x18];
};
static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "Allocator size");
