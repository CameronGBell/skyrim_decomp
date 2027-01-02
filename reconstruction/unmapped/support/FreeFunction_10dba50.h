// Source exposure: mixed (CrashLogger PDB names; merged skyrim_shared/world/LoadedAreaBound_4014b0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; LifoAllocator10dba50::FastAlloc and FastFree follow merged skyrim_shared/world/LoadedAreaBound_4014b0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: LifoAllocator10dba50::FastAlloc, LifoAllocator10dba50::FastFree (from merged skyrim_shared/world/LoadedAreaBound_4014b0.h).
// TlsGetValue: OBSERVED; imported by name
// SlabSize, Cur, End, FirstNonLifoEnd: CRASHLOGGER_PDB(59818@2026.10.24)
// LifoAllocator10dba50, AllocateFromNewSlab, BlockFree, FastAlloc, FastFree, g_hkMemoryRouterTlsSlot: GUESS(low) STANDIN
// RowTable10dba50, CreateRowTable10dba50, JobQueue10dba50, EnqueueJob, WorldConfig10dba50, WorldContext10dba50, BatchOwner10dba50, BatchDesc10dba50, Transform10dba50, JobEnum8_10dba50, JobHeader10dba50, JobBase10dba50, BatchJob10dba50, OutputJob10dba50, Function10dba50: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28, unk38, unk48, unkC0, unkC8, unk16C, unk170, tag2C, owner, countA, countB, startIndex, vec60, value, jobSubType, jobType, jobSpuType, size, threadAffinity, ownerTag, sharedData, table, startSlot, totalItems, batchSize, flag3E, entries, transformVec, field60, flag68, config, jobQueue, block, next, aligned, vec, a_index, a_numBytes, a_block, a_rowCount, a_entriesPerRow, a_value, a_subType, a_type, a_spuType, a_size, a_source, a_entries, a_totalItems, a_batchSize, a_transformVec, a_flag, a_job, a_priority, a_context, a_transform, a_desc, a_outJob: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// Thread-local LIFO allocator view matching hkLifoAllocator.
struct LifoAllocator10dba50
{
    void* AllocateFromNewSlab(std::int32_t a_numBytes);       // callee at 0xaa31a0
    void  BlockFree(void* a_block, std::int32_t a_numBytes);  // callee at 0xaa3430

    // Allocates a block from the current slab or falls back to a new slab.
    void* FastAlloc(std::int32_t a_numBytes)
    {
        char* const block = Cur;
        char* const next = block + a_numBytes;
        if (a_numBytes <= SlabSize && next <= End) {
            Cur = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // Frees the most recent LIFO block directly or falls back to BlockFree.
    void FastFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 15) & ~15;
        if (a_numBytes <= SlabSize && static_cast<char*>(a_block) + aligned == Cur && FirstNonLifoEnd != a_block) {
            Cur = static_cast<char*>(a_block);
        } else {
            BlockFree(a_block, aligned);
        }
    }

    std::uint64_t unk00[2];        // 00
    std::int32_t  SlabSize;        // 10
    char*         Cur;             // 18
    char*         End;             // 20
    void*         FirstNonLifoEnd; // 28
};
static_assert(offsetof(LifoAllocator10dba50, SlabSize) == 0x10, "SlabSize offset");
static_assert(offsetof(LifoAllocator10dba50, Cur) == 0x18, "Cur offset");
static_assert(offsetof(LifoAllocator10dba50, End) == 0x20, "End offset");
static_assert(offsetof(LifoAllocator10dba50, FirstNonLifoEnd) == 0x28, "FirstNonLifoEnd offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // address 0x325a844

struct RowTable10dba50
{
    std::uint64_t unk00[2];  // 00
    void*         unk10;     // 10
    std::int32_t  unk18;     // 18
};
static_assert(offsetof(RowTable10dba50, unk10) == 0x10, "RowTable10dba50::unk10 offset");
static_assert(offsetof(RowTable10dba50, unk18) == 0x18, "RowTable10dba50::unk18 offset");

RowTable10dba50* CreateRowTable10dba50(std::int32_t a_rowCount, std::int32_t a_entriesPerRow);  // callee at 0x1107890

// One-byte enum wrapper matching Havok's hkEnum storage layout.
struct JobEnum8_10dba50
{
    // Stores the raw byte enumerator value.
    JobEnum8_10dba50(std::uint8_t a_value) : value(a_value) {}

    std::uint8_t value;  // 00
};

struct JobHeader10dba50
{
    // Constructs a Havok job header with subtype, type, size, and SPU mode.
    JobHeader10dba50(std::uint8_t a_subType, std::uint8_t a_type, std::uint8_t a_spuType, std::uint16_t a_size)
        : jobSubType(a_subType), jobType(a_type), jobSpuType(a_spuType), size(a_size), threadAffinity(-1)
    {}

    std::uint8_t     jobSubType;      // 00
    JobEnum8_10dba50 jobType;         // 01
    JobEnum8_10dba50 jobSpuType;      // 02
    std::uint16_t    size;            // 04
    std::int16_t     threadAffinity;  // 06
    std::uint64_t    unk08;           // 08
};
static_assert(sizeof(JobHeader10dba50) == 0x10, "JobHeader10dba50 size");

struct JobBase10dba50 : JobHeader10dba50
{
    // Constructs a job base with default tag and null pointers.
    JobBase10dba50(std::uint8_t a_subType, std::uint8_t a_type, std::uint8_t a_spuType, std::uint16_t a_size)
        : JobHeader10dba50(a_subType, a_type, a_spuType, a_size),
          owner(nullptr),
          unk20(nullptr)
    {
        ownerTag = 0xFFFF;
    }

    // Constructs a job base copying header-following fields from a_source.
    JobBase10dba50(
        std::uint8_t          a_subType,
        std::uint8_t          a_type,
        std::uint8_t          a_spuType,
        std::uint16_t         a_size,
        const JobBase10dba50& a_source)
        : JobHeader10dba50(a_subType, a_type, a_spuType, a_size),
          ownerTag(a_source.ownerTag),
          owner(a_source.owner),
          unk20(a_source.unk20),
          sharedData(a_source.sharedData)
    {}

    std::uint16_t    ownerTag;    // 10
    void*            owner;       // 18
    void*            unk20;       // 20
    void*            sharedData;  // 28
    RowTable10dba50* table;       // 30
};
static_assert(offsetof(JobBase10dba50, ownerTag) == 0x10, "ownerTag offset");
static_assert(offsetof(JobBase10dba50, sharedData) == 0x28, "sharedData offset");
static_assert(offsetof(JobBase10dba50, table) == 0x30, "table offset");
static_assert(sizeof(JobBase10dba50) == 0x38, "JobBase10dba50 size");

struct BatchJob10dba50 : JobBase10dba50
{
    // Constructs a subtype-0x12 batch job with entry pointer, transform vector, and flag.
    BatchJob10dba50(
        std::uint64_t* a_entries,
        std::uint16_t  a_totalItems,
        std::uint16_t  a_batchSize,
        const __m128&  a_transformVec,
        std::uint8_t   a_flag)
        : JobBase10dba50(0x12, 0x00, 0x01, sizeof(BatchJob10dba50))
    {
        const __m128 vec = a_transformVec;
        flag68 = a_flag;
        // Unaligned store because BatchJob10dba50 is 8-byte aligned while transformVec holds 4 floats.
        _mm_storeu_ps(transformVec, vec);
        ownerTag = 0;
        startSlot = 0;
        entries = a_entries;
        totalItems = a_totalItems;
        batchSize = a_batchSize;
        flag3E = 0;
        table = nullptr;
        jobType = 0x01;
    }

    std::uint16_t  startSlot;        // 38
    std::uint16_t  totalItems;       // 3A
    std::uint16_t  batchSize;        // 3C
    std::uint8_t   flag3E;           // 3E
    std::uint64_t* entries;          // 40
    std::uint64_t  unk48;            // 48
    float          transformVec[4];  // 50
    std::int64_t   field60;          // 60
    std::uint8_t   flag68;           // 68
};
static_assert(offsetof(BatchJob10dba50, entries) == 0x40, "entries offset");
static_assert(offsetof(BatchJob10dba50, transformVec) == 0x50, "transformVec offset");
static_assert(offsetof(BatchJob10dba50, field60) == 0x60, "field60 offset");
static_assert(offsetof(BatchJob10dba50, flag68) == 0x68, "flag68 offset");
static_assert(sizeof(BatchJob10dba50) == 0x70, "BatchJob10dba50 size");

struct OutputJob10dba50 : JobBase10dba50
{
    // Constructs a subtype-0x11 summary job copying common fields from a_source.
    // NOTE: the target re-stores ownerTag after the base copy because both base and derived constructors initialize it.
    explicit OutputJob10dba50(const JobBase10dba50& a_source)
        : JobBase10dba50(0x11, 0x00, 0x02, sizeof(OutputJob10dba50), a_source)
    {
        ownerTag = a_source.ownerTag;
        table = a_source.table;
    }

    std::uint64_t unk38;  // 38
};
static_assert(sizeof(OutputJob10dba50) == 0x40, "OutputJob10dba50 size");

struct JobQueue10dba50
{
    void EnqueueJob(JobHeader10dba50* a_job, std::uint32_t a_priority);  // callee at 0xbf96b0
};

struct WorldConfig10dba50
{
    std::uint8_t unk00[0xC0];   // 00
    void*        unkC0;         // C0
    std::uint8_t unkC8[0xA4];   // C8
    std::int32_t unk16C;        // 16C
    std::int32_t unk170;        // 170
};
static_assert(offsetof(WorldConfig10dba50, unkC0) == 0xC0, "unkC0 offset");
static_assert(offsetof(WorldConfig10dba50, unk16C) == 0x16C, "unk16C offset");
static_assert(offsetof(WorldConfig10dba50, unk170) == 0x170, "unk170 offset");

struct WorldContext10dba50
{
    std::uint8_t        unk00[0x18];   // 00
    WorldConfig10dba50* config;        // 18
    std::uint8_t        unk20[0x108];  // 20
    JobQueue10dba50*    jobQueue;      // 128
};
static_assert(offsetof(WorldContext10dba50, config) == 0x18, "config offset");
static_assert(offsetof(WorldContext10dba50, jobQueue) == 0x128, "jobQueue offset");

struct BatchOwner10dba50
{
    std::uint8_t  unk00[0x2C];  // 00
    std::uint16_t tag2C;        // 2C
};
static_assert(offsetof(BatchOwner10dba50, tag2C) == 0x2C, "tag2C offset");

struct BatchDesc10dba50
{
    BatchOwner10dba50* owner;       // 00
    std::int32_t       countA;      // 08
    std::int32_t       countB;      // 0C
    std::int32_t       startIndex;  // 10
};
static_assert(offsetof(BatchDesc10dba50, countA) == 0x08, "countA offset");
static_assert(offsetof(BatchDesc10dba50, startIndex) == 0x10, "startIndex offset");

struct Transform10dba50
{
    std::uint8_t unk00[0x60];  // 00
    __m128       vec60;        // 60
};
static_assert(offsetof(Transform10dba50, vec60) == 0x60, "vec60 offset");

// Allocates a temporary job batch on the thread LIFO allocator, enqueues jobs, and optionally fills a_outJob.
void Function10dba50(
    WorldContext10dba50*    a_context,
    std::uint64_t*          a_entries,
    const Transform10dba50* a_transform,
    const BatchDesc10dba50* a_desc,
    std::uint8_t            a_flag,
    OutputJob10dba50*       a_outJob);  // compared: 0x10dba50
