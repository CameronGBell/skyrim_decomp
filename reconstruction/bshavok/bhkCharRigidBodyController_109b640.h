// Source exposure: mixed (sibling symbol map; the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; through the included headers, the sources named there; sibling resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; declarations, names and types as labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. The origin check reports BSTArray::operator[] (include/RE/B/BSTArray.h:469) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); that header was read for its declarations only; the body here is a plain index and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14172d070.cpp:935 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_0_o2_mbstarray.cpp:28 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a26f60.cpp:122 resembles BSTArray::clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 resembles BSTArray::Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_c_f4_mbstarray.cpp:151 resembles BSTArray::push_back (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Bases left out: hkpCharacterRigidBody (hkpEntityListener, hkpWorldPostSimulationListener)
// bhkCharRigidBodyController, bhkCharProxyController, bhkCharacterRigidBody, hkpCharacterRigidBody, hkpCharacterRigidBodyListener, hkLifoAllocator: STANDIN EXE_RTTI; partial views, whose further virtual functions and overrides are left out
// bhkCharacterController, hkpCharacterProxyListener, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI
// NiExtraData, BSBound, hkpCharacterContext: STANDIN EXE_RTTI; their own virtual functions are left out
// bhkCharacterController::GetWorldImpl, bhkCharacterController::GetBodyImpl, bhkCharacterController::RotateImpl, bhkCharacterController::Unk_12, bhkCharacterController::GetCollisionFilterInfo, CFilter, bhkCharRigidBodyController::charRigidBody: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the parameter and the result of Unk_12 are guesses
// hkLifoAllocator::BlockFree, Implementation, impl, SlabSize, Cur, End, FirstNonLifoEnd, a_ptr, a_numBytes, a_numBytesIn: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); Cur and End point to bytes here
// GetPositionImpl, SetPositionImpl, GetTransformImpl, SetTransformImpl, GetLinearVelocityImpl, SetLinearVelocityImpl, Unk_09, Unk_0A, Unk_0B, Unk_0C, CheckSupportImpl, Unk_0E, GetVDBAlpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_pos, a_applyCenterOffset, a_forceWarp, a_tranform, a_velocity, a_collisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// forwardVec, stepInfo, outVelocity, initialVelocity, velocityMod, direction, rotCenter, pushDelta, fakeSupportStart, up, supportNorm, collisionBound, bumperCollisionBound, unk180, unk188, orientationCtrl, surfaceInfo, context, flags, wantState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// velocityTime, rotMod, rotModTime, calculatePitchTimer, acrobatics, bhkCharacterController::center, waterHeight, jumpHeight, fallStartHeight, fallTime, gravity, pitchAngle, rollAngle, pitchMult, scale, swimFloatHeight, actorHeight, speedPct, pushCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk26C, unk270, unk278, shapes, unk290, unk298, lodDistance, unk2A0, unk2A8, supportBody, bumpedForce, bumpedBody, bumpedCharCollisionObject, unk2D0, unk300, unk308, unk310, unk318, unk320, unk328: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three bodies are counted pointers there
// bhkCharacterMoveFinishEvent, bhkICharOrientationController, bhkShape, hkTransform, hkContactPoint, hkpCharacterProxy, hkpCharacterStateManager, hkpRootCdPoint, hkpSimplexSolverInput, hkpCharacterObjectInteractionEvent, hkpCharacterObjectInteractionResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// ProcessConstraintsCallback, ContactPointAddedCallback, ContactPointRemovedCallback, CharacterInteractionCallback, ObjectInteractionCallback, a_proxy, a_manifold, a_input, a_point, a_otherProxy, a_contact, a_output: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStepInfo, startTime, endTime, deltaTime, invDeltaTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpSurfaceInfo, supportedState, surfaceNormal, surfaceVelocity, surfaceDistanceExcess, surfaceIsDynamic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// characterType, stateManager, currentState, previousState, filterEnable, maxLinearAcceleration, maxLinearVelocity, gain: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData::name, BSBound::center, BSBound::extents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through leaves/BSTEventSource.h
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase, BSTArrayBase::_size, BSTArray, BSTArray::data, BSTArray::size, BSTArray::push_back, BSTArray::clear, BSScrapArray, BSScrapArrayAllocator::_allocator, BSScrapArrayAllocator::_data, BSScrapArrayAllocator::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_capacity, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared here because the merged bshavok/hkArray.h has no destructor, which this function needs
// _data, _size, _capacityAndFlags, kDontDeallocFlag, kCapacityMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpAgentNnEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only there
// hkpCollisionEntry::agentEntry, hkpCollisionEntry::partner, streamCommand, agentType, numContactPoints, hkpAgentNnEntry::size, agentIndexOnCollidable, contactMgr, hkpContactMgr, collisionQualityIndex, hkpAgentNnEntry::forceCollideOntoPpu, nnTrackType, hkpAgentNnEntry::collidable: CRASHLOGGER_PDB(59818@2026.10.24); the entry is the type nested in the collidable there
// BSTArrayBase::InitialReserve, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase::AddUninitialized: SYMBOLS(tesv-2013-map)
// hkLocalArray, localMemory, localCapacity, hkpCollisionEntry: GUESS(low) STANDIN
// AllocateFromNewSlab, FastAlloc, FastFree, GetStackAllocator, GetBlockSize, FreeStack, g_stackAllocatorSlot: GUESS(low)
// CopyCollisionEntries, CopyControllers, GetCharacterBody, GetRigidBody, GetBody, GetOther, Find, kInvalidIndex, _functorAllocator, DestroyElements: GUESS(low)
// hkLifoAllocator::unk14, hkpAgentNnEntry::unk13, hkpAgentNnEntry::unk14, hkpCharacterContext::unk014, hkpCharacterContext::unk29, hkpCharacterContext::unk2A, hkpSurfaceInfo::unk04, hkpSurfaceInfo::unk08, hkpSurfaceInfo::unk35, hkpSurfaceInfo::unk36, hkpSurfaceInfo::unk38, bhkCharacterController::unk198, bhkCharacterController::unk2BC, BSTArrayHeapAllocator::unk0C, bhkCharacterController::unk068: GUESS(low)
// a_collidable, a_entries, a_controllers, a_collidables, a_self, a_functor, a_count, a_allocator, a_block, a_index: GUESS(low); parameters
// TlsGetValue is the Windows API function of that name. Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/bhkWorld_109ae50.h"
#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "bshavok/hkVector4.h"
#include "gamebryo/nimain/NiAVObject_675110.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiRefObject_786350.h"
#include "../leaves/BSTEventSource.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_stackAllocatorSlot;  // external: 0x325a844

class CFilter;
class bhkICharOrientationController;
class bhkShape;
class hkContactPoint;
class hkTransform;
class hkpCharacterProxy;
class hkpCharacterStateManager;
class hkpContactMgr;
struct bhkCharacterMoveFinishEvent;
struct hkpCharacterObjectInteractionEvent;
struct hkpCharacterObjectInteractionResult;
struct hkpRootCdPoint;
struct hkpSimplexSolverInput;

// The allocator that every thread has for memory that is freed in reverse order; the members behind FirstNonLifoEnd are left out.
class hkLifoAllocator : public hkMemoryAllocator
{
public:
    class Implementation;

    void  BlockFree(void* a_ptr, int a_numBytesIn) override;  // 02, callee at 0xaa3430
    void* AllocateFromNewSlab(std::int32_t a_numBytes);       // callee at 0xaa31a0

    // Takes the next block of the slab, or one from a new slab when it does not fit.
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

    // The most recent block goes back at once.
    void FastFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 15) & ~15;
        if (a_numBytes <= SlabSize && static_cast<char*>(a_block) + aligned == Cur && FirstNonLifoEnd != a_block) {
            Cur = static_cast<char*>(a_block);
        } else {
            // any other block takes the allocator's general way back
            hkLifoAllocator::BlockFree(a_block, aligned);
        }
    }

    Implementation* impl;             // 08
    std::int32_t    SlabSize;         // 10
    std::uint32_t   unk14;            // 14
    char*           Cur;              // 18
    char*           End;              // 20
    void*           FirstNonLifoEnd;  // 28
};
static_assert(offsetof(hkLifoAllocator, FirstNonLifoEnd) == 0x28, "hkLifoAllocator::FirstNonLifoEnd offset");

// The stack allocator of this thread.
inline hkLifoAllocator& GetStackAllocator()
{
    return *static_cast<hkLifoAllocator*>(TlsGetValue(g_stackAllocatorSlot));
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
    hkLifoAllocator& allocator = GetStackAllocator();
    allocator.FastFree(a_block, GetBlockSize(a_count * static_cast<std::int32_t>(sizeof(T))));
}

// An array of the physics library.
template <class T>
class hkArray
{
public:
    static constexpr std::uint32_t kDontDeallocFlag = 0x80000000;
    static constexpr std::int32_t  kCapacityMask = 0x3FFFFFFF;

    hkArray() : _data(nullptr), _size(0), _capacityAndFlags(kDontDeallocFlag) {}

    ~hkArray()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
        }
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// An array that starts in a block of the thread's stack allocator.
template <class T>
class hkLocalArray : public hkArray<T>
{
public:
    explicit hkLocalArray(std::int32_t a_capacity) : localCapacity(a_capacity)
    {
        this->_data = static_cast<T*>(GetStackAllocator().FastAlloc(GetBlockSize(a_capacity * static_cast<std::int32_t>(sizeof(T)))));
        this->_capacityAndFlags = a_capacity | hkArray<T>::kDontDeallocFlag;
        localMemory = this->_data;
    }

    ~hkLocalArray()
    {
        // an array that never outgrew its block is emptied before the block goes back
        if (localMemory == this->_data) {
            this->_size = 0;
        }
        FreeStack(localMemory, localCapacity);
    }

    T*           localMemory;    // 10
    std::int32_t localCapacity;  // 18
};

// The collision agent between two collidables.
struct hkpAgentNnEntry
{
    // The collidable on the other side of the contact.
    const hkpLinkedCollidable* GetOther(const hkpLinkedCollidable* a_self) const
    {
        const hkpLinkedCollidable* const first = collidable[0];
        const hkpLinkedCollidable* const second = collidable[1];
        return first == a_self ? second : first;
    }

    std::uint8_t               streamCommand;              // 00
    std::uint8_t               agentType;                  // 01
    std::uint8_t               numContactPoints;           // 02
    std::uint8_t               size;                       // 03
    std::uint16_t              agentIndexOnCollidable[2];  // 04
    hkpContactMgr*             contactMgr;                 // 08
    std::uint8_t               collisionQualityIndex;      // 10
    std::uint8_t               forceCollideOntoPpu;        // 11
    std::uint8_t               nnTrackType;                // 12
    std::uint8_t               unk13;                      // 13
    std::uint32_t              unk14;                      // 14
    const hkpLinkedCollidable* collidable[2];              // 18
};
static_assert(offsetof(hkpAgentNnEntry, collidable) == 0x18, "hkpAgentNnEntry::collidable offset");
static_assert(sizeof(hkpAgentNnEntry) == 0x28, "hkpAgentNnEntry size");

// One contact in a collidable's list.
struct hkpCollisionEntry
{
    hkpAgentNnEntry*           agentEntry;  // 00
    const hkpLinkedCollidable* partner;     // 08
};
static_assert(sizeof(hkpCollisionEntry) == 0x10, "hkpCollisionEntry size");

// Copies the contacts of a collidable.
void CopyCollisionEntries(const hkpLinkedCollidable& a_collidable, hkArray<hkpCollisionEntry>& a_entries);  // callee at 0xc03870

// The element count of an engine array and the growth steps all arrays share.
class BSTArrayBase
{
public:
    static constexpr std::uint32_t kInvalidIndex = 0xFFFFFFFF;

    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;                                                                                              // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                                                                                                                                        // 02
        virtual ~IAllocatorFunctor() {}                                                                                                                                             // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Allocates the first block.
    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce09f0

    // Makes room for one more element; returns its index, or kInvalidIndex without room.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};

// The storage of an array in the engine's heap.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of an array in the thread's scrap heap.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// How the growth step reaches the storage of the array it works for.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : _functorAllocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const override;
    void Deallocate() const override;

    Allocator* _functorAllocator;  // 08
};

// The growable array.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty, with room for a number of elements.
    explicit BSTArray(std::uint32_t a_capacity)
    {
        InitialReserve(BSTArrayAllocatorFunctor<Allocator>(this), a_capacity, sizeof(T));
    }

    ~BSTArray()
    {
        if (this->_data) {
            DestroyElements();
            Allocator::Deallocate();
            _size = 0;
        }
    }

    T* data() const { return static_cast<T*>(this->_data); }
    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    // Destroys the elements and keeps the block.
    void clear()
    {
        if (this->_data) {
            DestroyElements();
            _size = 0;
        }
    }

    // The index of the first element equal to a value, or kInvalidIndex.
    std::uint32_t Find(const T& a_value) const
    {
        std::uint32_t found = kInvalidIndex;
        const std::uint32_t count = _size;
        for (std::uint32_t index = 0; index < count && found == kInvalidIndex; ++index) {
            if (data()[index] == a_value) {
                found = index;
            }
        }
        return found;
    }

    // Appends a copy of an element; without room the array stays as it is.
    void push_back(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, sizeof(T));
        if (index != kInvalidIndex) {
            new (&data()[index]) T(a_value);
        }
    }

private:
    void DestroyElements()
    {
        T* element = data();
        const std::uint32_t count = _size;
        for (std::uint32_t index = 0; index < count; ++index) {
            element[index].~T();
        }
    }
};

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

static_assert(sizeof(BSTEventSource<bhkCharacterMoveFinishEvent>) == 0x58, "BSTEventSource size");

// Named data attached to a scene object.
class NiExtraData : public NiObject
{
public:
    ~NiExtraData() override;  // 00

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// A box around an object.
class BSBound : public NiExtraData
{
public:
    ~BSBound() override;  // 00

    NiPoint3 center;   // 18
    NiPoint3 extents;  // 24
};
static_assert(sizeof(BSBound) == 0x30, "BSBound size");

// The time span of a physics step.
class hkStepInfo
{
public:
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

// The surface a character stands on.
struct hkpSurfaceInfo
{
    std::uint32_t supportedState;         // 00
    std::uint32_t unk04;                  // 04
    std::uint64_t unk08;                  // 08
    hkVector4     surfaceNormal;          // 10
    hkVector4     surfaceVelocity;        // 20
    float         surfaceDistanceExcess;  // 30
    bool          surfaceIsDynamic;       // 34
    std::uint8_t  unk35;                  // 35
    std::uint16_t unk36;                  // 36
    std::uint64_t unk38;                  // 38
};
static_assert(sizeof(hkpSurfaceInfo) == 0x40, "hkpSurfaceInfo size");

// The state a character moves in.
class hkpCharacterContext : public hkReferencedObject
{
public:
    std::uint32_t                   characterType;          // 10
    std::uint32_t                   unk014;                 // 14
    const hkpCharacterStateManager* stateManager;           // 18
    std::uint32_t                   currentState;           // 20
    std::uint32_t                   previousState;          // 24
    bool                            filterEnable;           // 28
    std::uint8_t                    unk29;                  // 29
    std::uint16_t                   unk2A;                  // 2A
    float                           maxLinearAcceleration;  // 2C
    float                           maxLinearVelocity;      // 30
    float                           gain;                   // 34
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

// Moves a character through the physics world.
class bhkCharacterController : public NiRefObject, public BSTEventSource<bhkCharacterMoveFinishEvent>
{
public:
    ~bhkCharacterController() override;  // 00

    virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0;                    // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03
    virtual void GetTransformImpl(hkTransform& a_tranform) const = 0;                                      // 04
    virtual void SetTransformImpl(const hkTransform& a_tranform) = 0;                                      // 05
    virtual void GetLinearVelocityImpl(hkVector4& a_velocity) const = 0;                                   // 06
    virtual void SetLinearVelocityImpl(const hkVector4& a_velocity) = 0;                                   // 07
    virtual void GetCollisionFilterInfo(CFilter& a_collisionFilterInfo) const = 0;                         // 08
    virtual void Unk_09() = 0;                                                                             // 09
    virtual void Unk_0A() = 0;                                                                             // 0A
    virtual void Unk_0B() = 0;                                                                             // 0B
    virtual void Unk_0C() = 0;                                                                             // 0C
    virtual void CheckSupportImpl() = 0;                                                                   // 0D
    virtual void Unk_0E() = 0;                                                                             // 0E
    virtual bhkWorld* GetWorldImpl() = 0;                                                                  // 0F
    virtual hkpWorldObject* GetBodyImpl() = 0;                                                             // 10, the object that stands for the character
    virtual float GetVDBAlpha() const = 0;                                                                 // 11
    // Adds the collidables that touch the character to a list.
    virtual bool Unk_12(BSScrapArray<const hkpLinkedCollidable*>& a_collidables) = 0;  // 12
    virtual void RotateImpl(hkTransform& a_tranform) = 0;                              // 13

    std::uint64_t                  unk068;                     // 068
    hkVector4                      forwardVec;                 // 070
    hkStepInfo                     stepInfo;                   // 080
    hkVector4                      outVelocity;                // 090
    hkVector4                      initialVelocity;            // 0A0
    hkVector4                      velocityMod;                // 0B0
    hkVector4                      direction;                  // 0C0
    hkVector4                      rotCenter;                  // 0D0
    hkVector4                      pushDelta;                  // 0E0
    hkVector4                      fakeSupportStart;           // 0F0
    hkVector4                      up;                         // 100
    hkVector4                      supportNorm;                // 110
    BSBound                        collisionBound;             // 120
    BSBound                        bumperCollisionBound;       // 150
    std::uint64_t                  unk180;                     // 180
    std::uint64_t                  unk188;                     // 188
    bhkICharOrientationController* orientationCtrl;            // 190
    std::uint64_t                  unk198;                     // 198
    hkpSurfaceInfo                 surfaceInfo;                // 1A0
    hkpCharacterContext            context;                    // 1E0
    std::uint32_t                  flags;                      // 218
    std::uint32_t                  wantState;                  // 21C
    float                          velocityTime;               // 220
    float                          rotMod;                     // 224
    float                          rotModTime;                 // 228
    float                          calculatePitchTimer;        // 22C
    float                          acrobatics;                 // 230
    float                          center;                     // 234
    float                          waterHeight;                // 238
    float                          jumpHeight;                 // 23C
    float                          fallStartHeight;            // 240
    float                          fallTime;                   // 244
    float                          gravity;                    // 248
    float                          pitchAngle;                 // 24C
    float                          rollAngle;                  // 250
    float                          pitchMult;                  // 254
    float                          scale;                      // 258
    float                          swimFloatHeight;            // 25C
    float                          actorHeight;                // 260
    float                          speedPct;                   // 264
    std::uint32_t                  pushCount;                  // 268
    std::uint32_t                  unk26C;                     // 26C
    std::uint64_t                  unk270;                     // 270
    std::uint64_t                  unk278;                     // 278
    NiPointer<bhkShape>            shapes[2];                  // 280
    std::uint64_t                  unk290;                     // 290
    std::uint32_t                  unk298;                     // 298
    float                          lodDistance;                // 29C
    std::uint64_t                  unk2A0;                     // 2A0
    std::uint64_t                  unk2A8;                     // 2A8
    hkpRigidBody*                  supportBody;                // 2B0
    float                          bumpedForce;                // 2B8
    std::uint32_t                  unk2BC;                     // 2BC
    hkpRigidBody*                  bumpedBody;                 // 2C0
    hkpRigidBody*                  bumpedCharCollisionObject;  // 2C8
    std::uint64_t                  unk2D0[6];                  // 2D0, a hash table
    std::uint64_t                  unk300;                     // 300
    std::uint64_t                  unk308;                     // 308
    std::uint64_t                  unk310;                     // 310
    std::uint64_t                  unk318;                     // 318
    std::uint64_t                  unk320;                     // 320
    std::uint64_t                  unk328;                     // 328
};
static_assert(offsetof(bhkCharacterController, forwardVec) == 0x70, "bhkCharacterController::forwardVec offset");
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");
static_assert(offsetof(bhkCharacterController, shapes) == 0x280, "bhkCharacterController::shapes offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

// Hears about the contacts of a character proxy.
class hkpCharacterProxyListener
{
public:
    virtual ~hkpCharacterProxyListener();                                                                                                                                  // 00
    virtual void ProcessConstraintsCallback(const hkpCharacterProxy* a_proxy, const hkArray<hkpRootCdPoint>& a_manifold, hkpSimplexSolverInput& a_input);                  // 01
    virtual void ContactPointAddedCallback(const hkpCharacterProxy* a_proxy, const hkpRootCdPoint& a_point);                                                               // 02
    virtual void ContactPointRemovedCallback(const hkpCharacterProxy* a_proxy, const hkpRootCdPoint& a_point);                                                             // 03
    virtual void CharacterInteractionCallback(hkpCharacterProxy* a_proxy, hkpCharacterProxy* a_otherProxy, const hkContactPoint& a_contact);                               // 04
    virtual void ObjectInteractionCallback(hkpCharacterProxy* a_proxy, const hkpCharacterObjectInteractionEvent& a_input, hkpCharacterObjectInteractionResult& a_output);  // 05
};
static_assert(sizeof(hkpCharacterProxyListener) == 0x8, "hkpCharacterProxyListener size");

// A character controller that drives a proxy; the members behind its two bases are left out.
class bhkCharProxyController : public hkpCharacterProxyListener, public bhkCharacterController
{
public:
    // Shares all live proxy controllers.
    static void CopyControllers(BSScrapArray<NiPointer<bhkCharProxyController>>& a_controllers);  // callee at 0x1098210
};
static_assert(sizeof(bhkCharProxyController) == 0x340, "bhkCharProxyController size up to its own members");

// The physics library's character body; partial view.
class hkpCharacterRigidBody : public hkReferencedObject
{
public:
    hkpRigidBody* GetRigidBody() const;  // callee at 0xb98910
};

// The engine wrapper of a character body; partial view.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    // The physics library's character body, or null.
    hkpCharacterRigidBody* GetCharacterBody() const { return static_cast<hkpCharacterRigidBody*>(referencedObject); }
};

// Hears about the contacts of a character body.
class hkpCharacterRigidBodyListener : public hkReferencedObject
{
};

// A character controller that drives a rigid body; partial view.
class bhkCharRigidBodyController : public bhkCharacterController, public hkpCharacterRigidBodyListener
{
public:
    bool Unk_12(BSScrapArray<const hkpLinkedCollidable*>& a_collidables) override;  // 12, compared: 0x109b640

    // The body that stands for the character, or null.
    hkpRigidBody* GetBody() const { return charRigidBody.GetCharacterBody() ? charRigidBody.GetCharacterBody()->GetRigidBody() : nullptr; }

    bhkCharacterRigidBody charRigidBody;  // 340
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");
