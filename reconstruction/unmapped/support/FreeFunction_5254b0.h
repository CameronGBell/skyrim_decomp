// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSWaterUpdateI, bhkPlaceableWater, AddOverlappingCollidable, RemoveOverlappingCollidable, hkpWorld, hkpCollidable, hkpCollisionInput, getPenetrations: CRASHLOGGER_PDB(59818@2026.10.24)
// Function5254b0, WaterBodyWrapper5254b0, WorldLock5254b0, WorldLockGuard5254b0, TrackedEntry5254b0, PairEntry5254b0, PairHeapVtbl5254b0, PairHeap5254b0, CdBodyPairCollector5254b0, PairArray5254b0, PairCollector5254b0, ScrapArrayAllocator5254b0, ArrayBase5254b0, ScrapArray5254b0, TrackedArray5254b0, ReleasePairBuffer5254b0, CollectCollidables5254b0, g_pairHeap5254b0, shape00, vftable, flags, unk00, unk04, unk0C, unk18, unk1C, unk20, unkD0, lock430, collisionInputC8, world, collidable, object, trackedBodies, collidableA, shapeKeyA, collidableB, shapeKeyB, slot00, slot01, slot02, slot03, freeBlock, earlyOut, hits, data, size, capacityAndFlags, inlineStorage, owner, mode, heap, capacity, flag21, LockRead, UnlockRead, LockWrite, UnlockWrite, Deallocate, Find, a_water, a_wrapper, a_world, a_mode, a_collidable, a_collisionInput, a_pairCollector, a_entry, a_out, a_self, a_ptr, a_numBytes, a_data, a_cap, a_count, a_flag, a_index, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpCollisionInput;
struct TrackedEntry5254b0;

struct hkpCollidable
{
    const void* shape00;  // 00
};

struct WorldLock5254b0
{
    void LockRead();     // callee at 0x104fca0
    void UnlockRead();   // callee at 0x104fcc0
    void LockWrite();    // callee at 0x104fce0
    void UnlockWrite();  // callee at 0x104fd00
};

struct hkpWorld
{
    void getPenetrations(const hkpCollidable* a_collidable, const hkpCollisionInput* a_collisionInput, void* a_pairCollector);  // callee at 0xb5a960

    std::uint8_t       unk00[0xC8];       // 000
    hkpCollisionInput* collisionInputC8;  // 0C8
    std::uint8_t       unkD0[0x360];      // 0D0
    WorldLock5254b0*   lock430;           // 430
};
static_assert(offsetof(hkpWorld, collisionInputC8) == 0xC8, "hkpWorld::collisionInputC8 offset");
static_assert(offsetof(hkpWorld, lock430) == 0x430, "hkpWorld::lock430 offset");

struct WorldLockGuard5254b0
{
    // Acquires either the read (0) or write (non-zero) lock on the given physics world.
    WorldLockGuard5254b0(hkpWorld* a_world, std::uint32_t a_mode) : owner(a_world), mode(a_mode)
    {
        if (owner) {
            WorldLock5254b0* const lock = owner->lock430;
            if (mode == 0) {
                if (lock) {
                    lock->LockRead();
                }
            } else {
                if (lock) {
                    lock->LockWrite();
                }
            }
        }
    }

    // Releases the held world lock according to the recorded mode; matches the out-of-line twin at 0x1b3060.
    // noexcept: the target's exception data has a terminate state covering this call.
    ~WorldLockGuard5254b0() noexcept
    {
        if (owner) {
            WorldLock5254b0* const lock = owner->lock430;
            if (mode == 0) {
                if (lock) {
                    lock->UnlockRead();
                }
            } else {
                if (lock) {
                    lock->UnlockWrite();
                }
            }
            owner = nullptr;
            mode = 2;
        }
    }

    hkpWorld*     owner;  // 00
    std::uint32_t mode;   // 08
};

struct bhkPlaceableWater
{
    std::uint8_t  unk00[0x10];  // 00
    hkpWorld*     world;        // 10
    std::uint8_t  unk18[0x08];  // 18
    hkpCollidable collidable;   // 20
};
static_assert(offsetof(bhkPlaceableWater, world) == 0x10, "bhkPlaceableWater::world offset");
static_assert(offsetof(bhkPlaceableWater, collidable) == 0x20, "bhkPlaceableWater::collidable offset");

struct WaterBodyWrapper5254b0
{
    std::uint8_t       unk00[0x10];  // 00
    bhkPlaceableWater* object;       // 10
};
static_assert(offsetof(WaterBodyWrapper5254b0, object) == 0x10, "WaterBodyWrapper5254b0::object offset");

struct PairEntry5254b0
{
    const hkpCollidable* collidableA;  // 00
    std::uint32_t        shapeKeyA;    // 08
    std::uint32_t        unk0C;        // 0C
    const hkpCollidable* collidableB;  // 10
    std::uint32_t        shapeKeyB;    // 18
    std::uint32_t        unk1C;        // 1C
};
static_assert(offsetof(PairEntry5254b0, collidableB) == 0x10, "PairEntry5254b0::collidableB offset");
static_assert(sizeof(PairEntry5254b0) == 0x20, "PairEntry5254b0 size");

struct PairHeap5254b0;

struct PairHeapVtbl5254b0
{
    void* slot00;
    void* slot01;
    void* slot02;
    void* slot03;
    void (*freeBlock)(PairHeap5254b0* a_self, void* a_ptr, std::int32_t a_numBytes);  // 20
};
static_assert(offsetof(PairHeapVtbl5254b0, freeBlock) == 0x20, "PairHeapVtbl5254b0::freeBlock offset");

struct PairHeap5254b0
{
    PairHeapVtbl5254b0* vftable;  // 00
};

extern PairHeap5254b0 g_pairHeap5254b0;

// Frees an owned pair-array buffer when the unmanaged storage flag bit is clear.
// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleasePairBuffer5254b0(PairEntry5254b0* a_data, std::int32_t a_cap) noexcept
{
    if (a_cap >= 0) {
        const std::int32_t bytes = (a_cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(PairEntry5254b0));
        g_pairHeap5254b0.vftable->freeBlock(&g_pairHeap5254b0, a_data, bytes);
    }
}

class CdBodyPairCollector5254b0
{
public:
    // Base virtual destructor for body-pair collectors.
    virtual ~CdBodyPairCollector5254b0() {}

    bool earlyOut;  // 08
};
static_assert(sizeof(CdBodyPairCollector5254b0) == 0x10, "CdBodyPairCollector5254b0 size");

struct PairArray5254b0
{
    // Initializes the inline 16-entry array storage.
    PairArray5254b0()
    {
        data = inlineStorage;
        capacityAndFlags = static_cast<std::int32_t>(0x80000010u);
        size = 0;
    }

    // Frees heap storage when the array grew beyond its inline buffer; matches the out-of-line twin at 0x4086e0.
    ~PairArray5254b0() noexcept
    {
        size = 0;
        ReleasePairBuffer5254b0(data, capacityAndFlags);
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    // Returns the pair entry at the given signed index.
    const PairEntry5254b0& operator[](std::int32_t a_index) const { return data[a_index]; }

    PairEntry5254b0* data;               // 00
    std::int32_t     size;               // 08
    std::int32_t     capacityAndFlags;   // 0C
    PairEntry5254b0  inlineStorage[16];  // 10
};
static_assert(sizeof(PairArray5254b0) == 0x210, "PairArray5254b0 size");

class PairCollector5254b0 : public CdBodyPairCollector5254b0
{
public:
    // Initializes the collector and its inline hit array.
    PairCollector5254b0() : hits()
    {
        earlyOut = false;
    }

    // Tears down the collector and its inline hit array.
    ~PairCollector5254b0() override {}

    PairArray5254b0 hits;  // 10
};
static_assert(offsetof(PairCollector5254b0, hits) == 0x10, "PairCollector5254b0::hits offset");
static_assert(sizeof(PairCollector5254b0) == 0x220, "PairCollector5254b0 size");

struct ScrapArrayAllocator5254b0
{
    void Deallocate();  // callee at 0xce11f0

    void*                 heap;      // 00
    const hkpCollidable** data;      // 08
    std::uint32_t         capacity;  // 10
};
static_assert(sizeof(ScrapArrayAllocator5254b0) == 0x18, "ScrapArrayAllocator5254b0 size");

struct ArrayBase5254b0
{
    ~ArrayBase5254b0();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase5254b0) == 0x08, "ArrayBase5254b0 size");

struct ScrapArray5254b0 : public ScrapArrayAllocator5254b0, public ArrayBase5254b0
{
    ScrapArray5254b0(std::uint32_t a_count, bool a_flag);  // callee at 0x527820

    // Frees the scrap buffer when allocated and zeroes the element count.
    // noexcept: the target's exception data has a terminate state covering this call.
    ~ScrapArray5254b0() noexcept
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    // Returns the index of the first matching collidable, or 0xFFFFFFFF if absent.
    std::uint32_t Find(const hkpCollidable* const& a_item) const
    {
        std::uint32_t foundIndex = static_cast<std::uint32_t>(-1);
        for (std::uint32_t j = 0; j < size; ++j) {
            if (foundIndex != static_cast<std::uint32_t>(-1)) {
                break;
            }
            if (data[j] == a_item) {
                foundIndex = j;
            }
        }
        return foundIndex;
    }

    std::uint8_t unk20;   // 20
    bool         flag21;  // 21
};
static_assert(offsetof(ScrapArray5254b0, flag21) == 0x21, "ScrapArray5254b0::flag21 offset");
static_assert(sizeof(ScrapArray5254b0) == 0x28, "ScrapArray5254b0 size");

struct TrackedArray5254b0
{
    TrackedEntry5254b0** data;      // 00
    std::uint32_t        capacity;  // 08
    std::uint32_t        unk0C;     // 0C
    std::uint32_t        size;      // 10
};

struct BGSWaterUpdateI
{
    void AddOverlappingCollidable(const hkpCollidable* a_collidable);     // callee at 0x5257f0
    void RemoveOverlappingCollidable(const hkpCollidable* a_collidable);  // callee at 0x525b10

    void*              vftable;        // 00
    std::uint32_t      flags;          // 08
    std::uint32_t      unk0C;          // 0C
    TrackedArray5254b0 trackedBodies;  // 10
};
static_assert(offsetof(BGSWaterUpdateI, trackedBodies) == 0x10, "BGSWaterUpdateI::trackedBodies offset");
static_assert(offsetof(BGSWaterUpdateI, trackedBodies) + offsetof(TrackedArray5254b0, size) == 0x20, "BGSWaterUpdateI::trackedBodies.size offset");

void CollectCollidables5254b0(TrackedEntry5254b0* a_entry, ScrapArray5254b0* a_out);  // callee at 0x5276f0

void Function5254b0(BGSWaterUpdateI* a_water, WaterBodyWrapper5254b0* a_wrapper);  // compared: 0x5254b0
