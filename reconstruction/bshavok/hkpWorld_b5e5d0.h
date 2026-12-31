// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; names from sibling symbol files (the 2013 map and a Fallout: New Vegas program database), taken from the labels on main; community declarations; CrashLogger PDB names; through hkReferencedObject_af3a50.h, hkpWorld_b5ded0.h and hkpCharacterProxy_b9f720.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the classes and the helpers of the stack allocator and of the local array follow the merged bshavok/hkpWorld_b5ded0.h, which follows bshavok/hkpCharacterProxy_b9f720.h and bshavok/bhkCharRigidBodyController_109b640.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject, hkpShapePhantom, hkpWorld: EXE_RTTI STANDIN; declared again because no merged header has the phantom, the dispatcher and broadPhaseQuerySize of the world together
// hkpBroadPhase: EXE_RTTI STANDIN; declared again because the merged hkpBroadPhase_c0cfe0.h brings the hkArray of hkReferencedObject.h, which does not free its storage
// hkLifoAllocator: EXE_RTTI STANDIN; declared again because the merged views over hkReferencedObject_af3a50.h, in hkLifoAllocator_ace230.h and hkLifoAllocator_bf6460.h, leave out the base class and the later members
// hkpBroadPhaseHandle, hkpTypedBroadPhaseHandle, hkpCdBody, hkpCollidable, hkpBroadPhaseHandlePair, hkpTypedBroadPhaseDispatcher: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because hkpWorld_b5ded0.h, which has them, also defines hkpWorld, without this function
// broadPhase, broadPhaseDispatcher, broadPhaseQuerySize, collidable, broadPhaseHandle, collisionFilterInfo, objectQualityType, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, shape, shapeKey, motion, parent, userData, type: OBSERVED; names and offsets from the image's reflection data
// hkpShape, hkpShapeModifier, hkMotionState, hkWorldOperation, Result, SetShape, UpdateShape, GetMotionState, world, id, a_shape, a_shapeModifier, hkClass, hkStatisticsCollector, hkArrayBase, hkAabbUint32, GetClassType, CalcContentStatistics, a_class: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BroadPhaseType, Capabilities, GetType, GetCapabilityDelegate, AddObject1, AddObject2, AddObjectBatch, RemoveObject, a_cap, a_object, a_aabb, a_pairsOut, a_addObjectList, a_addAabbList, a_newPairs, a_collector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Implementation, impl, SlabSize, Cur, End, FirstNonLifoEnd, CachedEmptySlab, SlabAllocator, LargeAllocator, InternalAllocator, BlockFree: CRASHLOGGER_PDB(59818@2026.10.24)
// hkLocalArray: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; the name and what it does, through hkpCharacterProxy_b9f720.h; declared again for the same reason
// AllocateFromNewSlab, FastAlloc, FastFree, GetStackAllocator, GetBlockSize, FreeStack, localMemory, localCapacity, kDontDeallocate, a, b, removePairs, Functionb5e5d0, unk090, unk0A8, unk41C: GUESS(low)
// UpdateAabbs, RemoveObjectBatch, GetNumObjects, a_removeObjectList, a_delPairsOut, a_objects, a_aabbs, a_numObjects, a_addedPairs, a_removedPairs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// criticalSection, collisionFilter, criticalOperationsLockCountForPhantoms, broadPhaseUpdateSize, kdTreeManager, autoUpdateTree, hkpTreeWorldManager, hkpPhantom, hkpCollidableCollidableFilter, hkpCollisionFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// setBoundingVolumeData: SYMBOLS(fnv-x360-pdb)
// Lock, Unlock, LockImplementation, UnlockImplementation, Slot01, Slot02, Slot03, Slot04, Slot05, removeDuplicates, addPairs, a_filter, a_delPairs: GUESS(low)
// UpdateBroadPhase, Functionb6fe70, LockCriticalOperations, AreCriticalOperationsLocked, a_operation, hkpUpdatePhantomBroadPhaseOperation, kType, phantom, aabb: GUESS(low)
// a_ptr, a_numBytes, a_block, a_count, a_capacity, a_phantom, a_pairs, a_numPairs, next, block, aligned: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2.cpp:13608 (the array helpers from line 13799 are what hkpCharacterProxy_b9f720.h follows; not opened for this unit; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (reported by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// VertexIndexBuffer, Free: GUESS(low) STANDIN; as in the merged bshavok/IndexedVertex_b3b540.h
// unk1F: GUESS(low)
// min, expansionMin, expansionShift, max, expansionMax, numChildShapeAabbs, capacityChildShapeAabbs, childShapeAabbs, childShapeKeys: CRASHLOGGER_PDB(59818@2026.10.24); the members of hkpCollidable::BoundingVolumeData
// queueOperation, BaseOperation: SYMBOLS(tesv-2013-map); as in the merged bshavok/hkpWorld_b54b70.h
// phantoms, simulation, boundingVolumeData, DeallocateInternalArrays, GetType, CalcAabb, AddOverlappingCollidable, IsOverlappingCollidableAdded, RemoveOverlappingCollidable, EnsureDeterministicOrder, Clone, UpdateShapeCollectionFilter, a_aabb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveEntityBatch, RemovePhantomBatch, Functionb5e890, Functionb6f8e0, a_entities, a_numEntities, a_phantoms, a_numPhantoms, a_entity, unk018, unk88, unk1A8: GUESS(low)
// pendingOperationsCount, pendingBodyOperationsCount: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateAabbsUInt32, Defragment, CheckDeterminism, GetAllAabbs, GetAabb, GetExtents, QuerySingleAabb, ReQuerySingleObject, a_allAabbs, a_worldMinOut, a_worldMaxOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateFilterOnPhantom: OBSERVED; the end of the timer name that the function itself writes
// Functionb5e070, FilterUpdateMode, kIgnoreShapeCollections, kProcessShapeCollections, a_mode: GUESS(low)
// ExecutePendingOperations, ExecutePendingBodyOperations: GUESS(low); each named after the count that is tested before the call; other merged views of the world have the two names the other way round
// UnlockCriticalOperations, collisionInput, criticalOperationsLockCount, blockExecutingPendingOperations, pendingOperationQueueCount, hkpProcessCollisionInput, unk0D0, unk0FC, unk101, unk114: as in the merged bshavok/hkpWorld_b65f20.h and hkpWorld_b59800.h, labelled there
// Adapted bodies: UnlockCriticalOperations follows the merged bshavok/hkpWorld_b65f20.h; the hkLocalArray constructor and destructor, FastAlloc, FastFree, GetStackAllocator, GetBlockSize and FreeStack follow the helpers in the merged headers named above.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkClass;
class hkStatisticsCollector;
class hkpShape;
class hkMotionState;
class hkpShapeModifier;
class hkpWorld;
class hkpBroadPhaseHandle;
class hkpEntity;
class hkpPhantom;
class hkpSimulation;
struct hkpProcessCollisionInput;
struct hkAabbUint32;
template <class T>
class hkArrayBase;

namespace hkWorldOperation
{
    enum class Result;

    // What every queued operation starts with.
    struct BaseOperation
    {
        std::uint8_t type;  // 00
    };
}

// The allocator that every thread has for memory that is freed in reverse order.
class hkLifoAllocator : public hkMemoryAllocator
{
public:
    struct Implementation;

    void  BlockFree(void* a_ptr, int a_numBytes) override;  // 02, callee at 0xaa3430
    void* AllocateFromNewSlab(std::int32_t a_numBytes);     // callee at 0xaa31a0

    // Takes the next block of the slab, or one from a new slab when it does not fit.
    void* FastAlloc(std::int32_t a_numBytes)
    {
        void* const block = Cur;
        void* const next = static_cast<char*>(block) + a_numBytes;
        if (a_numBytes <= SlabSize && next <= End) {
            Cur = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // The most recent block goes back at once.
    void FastFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 15) & ~15;
        if (a_numBytes <= SlabSize && static_cast<char*>(a_block) + aligned == Cur && FirstNonLifoEnd != a_block) {
            Cur = a_block;
        } else {
            hkLifoAllocator::BlockFree(a_block, aligned);
        }
    }

    Implementation*    impl;               // 08
    std::int32_t       SlabSize;           // 10
    void*              Cur;                // 18
    void*              End;                // 20
    void*              FirstNonLifoEnd;    // 28
    void*              CachedEmptySlab;    // 30
    hkMemoryAllocator* SlabAllocator;      // 38
    hkMemoryAllocator* LargeAllocator;     // 40
    hkMemoryAllocator* InternalAllocator;  // 48
};
static_assert(offsetof(hkLifoAllocator, FirstNonLifoEnd) == 0x28, "hkLifoAllocator::FirstNonLifoEnd offset");
static_assert(sizeof(hkLifoAllocator) == 0x50, "hkLifoAllocator size");

// The stack allocator of this thread.
inline hkLifoAllocator& GetStackAllocator()
{
    return *static_cast<hkLifoAllocator*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
}

// The size of a block with room for this many bytes; blocks are multiples of 128.
inline std::int32_t GetBlockSize(std::int32_t a_numBytes)
{
    return (a_numBytes + 127) & ~127;
}

// Gives an array's block back to the stack allocator of this thread.
template <class T>
inline void FreeStack(T* a_block, std::int32_t a_count)
{
    GetStackAllocator().FastFree(a_block, GetBlockSize(a_count * static_cast<std::int32_t>(sizeof(T))));
}

// An array that starts in a block of the thread's stack allocator.
template <class T>
class hkLocalArray : public hkArray<T>
{
public:
    // The top bit of the capacity says that the array does not own its data.
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);

    // Starts empty; a capacity of zero takes no block.
    explicit hkLocalArray(std::int32_t a_capacity) : localCapacity(a_capacity)
    {
        if (a_capacity) {
            this->_data = static_cast<T*>(GetStackAllocator().FastAlloc(GetBlockSize(a_capacity * static_cast<std::int32_t>(sizeof(T)))));
        } else {
            this->_data = nullptr;
        }
        this->_capacityAndFlags = a_capacity | kDontDeallocate;
        localMemory = this->_data;
    }

    // Gives the block back; an array that never outgrew it is emptied first.
    // hot path: Havok inlines the release of its arrays into the code that owns them, as hkArray of hkReferencedObject_af3a50.h does
    __forceinline ~hkLocalArray()
    {
        if (localMemory == this->_data) {
            this->_size = 0;
        }
        FreeStack(localMemory, localCapacity);
    }

    T*           localMemory;    // 10
    std::int32_t localCapacity;  // 18
};

// The number by which the broad phase knows an object.
class hkpBroadPhaseHandle
{
public:
    std::uint32_t id;  // 00
};

// A handle that knows where in its owner it lies.
class hkpTypedBroadPhaseHandle : public hkpBroadPhaseHandle
{
public:
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0xC, "hkpTypedBroadPhaseHandle size");

// Two objects whose boxes overlap.
class hkpBroadPhaseHandlePair
{
public:
    hkpBroadPhaseHandle* a;  // 00
    hkpBroadPhaseHandle* b;  // 08
};
static_assert(sizeof(hkpBroadPhaseHandlePair) == 0x10, "hkpBroadPhaseHandlePair size");

// Finds the pairs of objects whose boxes overlap; the slots behind ReQuerySingleObject are left out.
class hkpBroadPhase : public hkReferencedObject
{
public:
    enum class BroadPhaseType;
    enum class Capabilities;

    ~hkpBroadPhase() override;                                                                                                                                             // 00
    virtual const hkClass* GetClassType() const;                                                                                                                           // 01
    virtual void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;                                                        // 02
    virtual BroadPhaseType GetType() const = 0;                                                                                                                            // 03
    virtual const hkpBroadPhase* GetCapabilityDelegate(Capabilities a_cap) const;                                                                                          // 04
    virtual void AddObject2(hkpBroadPhaseHandle* a_object, const hkAabb& a_aabb, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) = 0;                                        // 05
    virtual void AddObject1(hkpBroadPhaseHandle* a_object, const hkAabbUint32& a_aabb, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) = 0;                                  // 06
    virtual void AddObjectBatch(const hkArrayBase<hkpBroadPhaseHandle*>& a_addObjectList, const hkArrayBase<hkAabb>& a_addAabbList, hkArray<hkpBroadPhaseHandlePair>& a_newPairs) = 0;  // 07
    virtual void RemoveObject(hkpBroadPhaseHandle* a_object, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) = 0;                                                            // 08
    // CommonLibSSE-NG has the base of hkArray here, a class that this view of the array leaves out.
    virtual void RemoveObjectBatch(const hkArray<hkpBroadPhaseHandle*>& a_removeObjectList, hkArray<hkpBroadPhaseHandlePair>& a_delPairsOut) = 0;                        // 09
    virtual std::int32_t GetNumObjects() const = 0;                                                                                                                        // 0A
    virtual void UpdateAabbs(hkpBroadPhaseHandle** a_objects, const hkAabb* a_aabbs, std::int32_t a_numObjects, hkArray<hkpBroadPhaseHandlePair>& a_addedPairs,
        hkArray<hkpBroadPhaseHandlePair>& a_removedPairs) = 0;                                                                                                             // 0B
    // The same for boxes in the numbers of the broad phase.
    virtual void UpdateAabbsUInt32(hkpBroadPhaseHandle** a_objects, const hkAabbUint32* a_aabbs, std::int32_t a_numObjects, hkArray<hkpBroadPhaseHandlePair>& a_addedPairs,
        hkArray<hkpBroadPhaseHandlePair>& a_removedPairs) = 0;                                                                                                             // 0C
    virtual void Defragment() = 0;                                                                                                                                          // 0D
    virtual void CheckDeterminism();                                                                                                                                        // 0E
    virtual void GetAllAabbs(hkArray<hkAabb>& a_allAabbs) const = 0;                                                                                                        // 0F
    virtual void GetAabb(const hkpBroadPhaseHandle* a_object, hkAabb& a_aabb) const = 0;                                                                                    // 10
    virtual void GetExtents(hkVector4& a_worldMinOut, hkVector4& a_worldMaxOut) const = 0;                                                                                  // 11
    virtual void QuerySingleAabb(const hkAabb& a_aabb, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) const = 0;                                                             // 12
    virtual void ReQuerySingleObject(const hkpBroadPhaseHandle* a_object, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) const = 0;                                          // 13

    // Takes the lock of the broad phase, if it has one.
    void Lock()
    {
        if (criticalSection) {
            LockImplementation();
        }
    }
    // Gives the lock of the broad phase back, if it has one.
    void Unlock()
    {
        if (criticalSection) {
            UnlockImplementation();
        }
    }
    void LockImplementation();    // callee at 0xc1efb0
    void UnlockImplementation();  // callee at 0xc1efd0

    std::uint8_t unk10[0x18];      // 10
    void*        criticalSection;  // 28
};

// A shape at a place in the world.
class hkpCdBody
{
public:
    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};
static_assert(sizeof(hkpCdBody) == 0x20, "hkpCdBody size");

// The body of an object that the broad phase knows; the members behind the handle are left out.
class hkpCollidable : public hkpCdBody
{
public:
    std::int8_t              ownerOffset;          // 20
    std::uint8_t             forceCollideOntoPpu;  // 21
    std::uint16_t            shapeSizeOnSpu;       // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;     // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");

// The boxes of the parts of a shape, under the name that the merged bshavok/IndexedVertex_b3b540.h gives the function that
// frees them; declared again because that header cannot be included beside this one.
class VertexIndexBuffer
{
public:
    void Free();  // callee at 0xb3b540

    std::uint32_t min[3];                   // 00
    std::uint8_t  expansionMin[3];          // 0C
    std::uint8_t  expansionShift;           // 0F
    std::uint32_t max[3];                   // 10
    std::uint8_t  expansionMax[3];          // 1C
    std::uint8_t  unk1F;                    // 1F
    std::uint16_t numChildShapeAabbs;       // 20
    std::uint16_t capacityChildShapeAabbs;  // 22
    hkAabbUint32* childShapeAabbs;          // 28
    std::uint32_t* childShapeKeys;          // 30
};
static_assert(sizeof(VertexIndexBuffer) == 0x38, "VertexIndexBuffer size");

// Something with a shape that can be in the world.
class hkpWorldObject : public hkReferencedObject
{
public:
    ~hkpWorldObject() override;                                                                                                // 00
    virtual const hkClass*           GetClassType() const;                                                                     // 01
    virtual void                     CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual hkWorldOperation::Result SetShape(const hkpShape* a_shape);                                                        // 03
    virtual hkWorldOperation::Result UpdateShape(hkpShapeModifier* a_shapeModifier);                                           // 04
    virtual hkMotionState*           GetMotionState() = 0;                                                                     // 05

    hkpWorld*     world;        // 10
    std::uint64_t userData;     // 18
    hkpCollidable      collidable;          // 20
    VertexIndexBuffer  boundingVolumeData;  // 50, the end of the collidable, whose view here is shorter
    std::uint8_t       unk88[0x48];         // 88
};
static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject size");

// An object that is told what overlaps its shape, up to the calls made here; its members are left out.
class hkpPhantom : public hkpWorldObject
{
public:
    // The slots stand here for their number; the parameters and results are left out.
    virtual void GetType() const;                 // 06
    virtual void CalcAabb(hkAabb& a_aabb);        // 07
    virtual void AddOverlappingCollidable();      // 08
    virtual void IsOverlappingCollidableAdded();  // 09
    virtual void RemoveOverlappingCollidable();   // 0A
    virtual void EnsureDeterministicOrder();      // 0B
    virtual void Clone() const;                   // 0C
    virtual void UpdateShapeCollectionFilter();   // 0D
    virtual void DeallocateInternalArrays();      // 0E

    void Functionb6f8e0();  // callee at 0xb6f8e0
    void Functionb6fe70();                              // callee at 0xb6fe70
    void setBoundingVolumeData(const hkAabb& a_aabb);  // callee at 0xb6fdb0
};

// A phantom with a shape of its own. Its members are left out; hkpSimpleShapePhantom_b62b90.h has them.
class hkpShapePhantom : public hkpPhantom
{
public:
    // Moves the phantom to a new box in the broad phase and hands on the pairs that begin and end; put off while the world is locked.
    void UpdateBroadPhase(const hkAabb& a_aabb);  // compared: 0xb6f9f0
};

// Hands pairs of overlapping objects to the listeners for their kinds.
class hkpTypedBroadPhaseDispatcher
{
public:
    void removePairs(hkpBroadPhaseHandlePair* a_pairs, std::int32_t a_numPairs) const;  // callee at 0xc042b0
    void addPairs(hkpBroadPhaseHandlePair* a_pairs, std::int32_t a_numPairs, const class hkpCollidableCollidableFilter* a_filter) const;  // callee at 0xc04200
    // Takes out of both lists the pairs that stand in each of them.
    static void removeDuplicates(hkArray<hkpBroadPhaseHandlePair>& a_newPairs, hkArray<hkpBroadPhaseHandlePair>& a_delPairs);  // callee at 0xc03d90
};

// Says whether two bodies may collide.
class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();
};

// The filter of a world, which is a counted object as well.
class hkpCollisionFilter : public hkReferencedObject, public hkpCollidableCollidableFilter
{
};

// The tree the world keeps for queries; only the one slot called here is declared.
class hkpTreeWorldManager : public hkReferencedObject
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05(void* a_object);  // 05
};

class hkpShapePhantom;

// A move of a phantom in the broad phase that was put off.
struct hkpUpdatePhantomBroadPhaseOperation : hkWorldOperation::BaseOperation
{
    static constexpr std::uint8_t kType = 0x12;

    hkpShapePhantom* phantom;  // 08
    const hkAabb*    aabb;     // 10
};

// The physics world.
class hkpWorld : public hkReferencedObject
{
public:
    // Leaves the critical part; the last one out carries out what was put off.
    // hot path: Havok inlines this into the functions that changed the world, as it does its array releases
    __forceinline void UnlockCriticalOperations()
    {
        if (--criticalOperationsLockCount == 0) {
            if (!blockExecutingPendingOperations) {
                if (pendingOperationsCount) {
                    ExecutePendingOperations();
                }
                if (pendingOperationQueueCount == 1 && pendingBodyOperationsCount) {
                    ExecutePendingBodyOperations();
                }
            }
        }
    }

    // Enters the critical part.
    void LockCriticalOperations() { ++criticalOperationsLockCount; }
    // Whether changes have to be put off for now.
    bool AreCriticalOperationsLocked() const { return criticalOperationsLockCount + criticalOperationsLockCountForPhantoms != 0; }

    void ExecutePendingOperations();      // callee at 0xb5c3e0
    void ExecutePendingBodyOperations();  // callee at 0xb5c400

    void queueOperation(const hkWorldOperation::BaseOperation& a_operation);       // callee at 0xb5c280
    void RemoveEntityBatch(hkpEntity** a_entities, std::int32_t a_numEntities);    // compared: 0xb55500
    void RemovePhantomBatch(hkpPhantom** a_phantoms, std::int32_t a_numPhantoms);  // compared: 0xb56780
    void Functionb5e890(hkpEntity* a_entity);                                      // callee at 0xb5e890

    void Functionb5e5d0(hkpShapePhantom* a_phantom);  // compared: 0xb5e5d0
    void Functionb5e070(hkpEntity* a_entity);         // compared: 0xb5e070

    // How much of a changed filter is looked at again.
    enum class FilterUpdateMode : std::int32_t
    {
        kIgnoreShapeCollections = 0,
        kProcessShapeCollections = 1
    };
    void UpdateFilterOnPhantom(hkpPhantom* a_phantom, FilterUpdateMode a_mode);  // compared: 0xb57710

    hkpSimulation*                simulation;            // 010
    std::uint8_t                  unk018[0x70];          // 018
    hkpBroadPhase*                broadPhase;            // 088
    hkpTreeWorldManager*          kdTreeManager;         // 090
    bool                          autoUpdateTree;        // 098
    std::uint8_t                  unk099[0x7];           // 099
    hkpTypedBroadPhaseDispatcher* broadPhaseDispatcher;  // 0A0
    std::uint8_t                  unk0A8[0x20];          // 0A8
    hkpProcessCollisionInput*     collisionInput;        // 0C8
    hkpCollisionFilter*           collisionFilter;       // 0D0
    std::uint8_t                  unk0D8[0x18];          // 0D8
    std::int32_t                  pendingOperationsCount;           // 0F0
    std::int32_t                  pendingBodyOperationsCount;       // 0F4
    std::int32_t                  criticalOperationsLockCount;      // 0F8
    std::int32_t                  criticalOperationsLockCountForPhantoms;  // 0FC
    hkBool                        blockExecutingPendingOperations;  // 100
    std::uint8_t                  unk101[0xF];                      // 101
    std::int32_t                  pendingOperationQueueCount;       // 110
    std::uint8_t                  unk114[0x84];                     // 114
    hkArray<hkpPhantom*>          phantoms;                         // 198
    std::uint8_t                  unk1A8[0x270];                    // 1A8
    std::int32_t                  broadPhaseQuerySize;   // 418
    std::int32_t                  broadPhaseUpdateSize;  // 41C
    std::uint8_t                  unk420[0x10];          // 420
};
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld::broadPhase offset");
static_assert(offsetof(hkpWorld, broadPhaseDispatcher) == 0xA0, "hkpWorld::broadPhaseDispatcher offset");
static_assert(offsetof(hkpWorld, collisionInput) == 0xC8, "hkpWorld::collisionInput offset");
static_assert(offsetof(hkpWorld, criticalOperationsLockCount) == 0xF8, "hkpWorld::criticalOperationsLockCount offset");
static_assert(offsetof(hkpWorld, broadPhaseQuerySize) == 0x418, "hkpWorld::broadPhaseQuerySize offset");
static_assert(sizeof(hkpWorld) == 0x430, "hkpWorld size");
