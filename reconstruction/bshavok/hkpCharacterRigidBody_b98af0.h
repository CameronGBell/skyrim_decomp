// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts and names; through bshavok/hkArrayResize.h and bshavok/hkBool.h, the sources named there; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterRigidBody_b98af0, hkpAgentNnEntry_b98af0, hkpCollidable_b98af0, hkpRigidBody_b98af0, hkpSimpleContactConstraintAtom_b98af0, hkpSimpleContactConstraintData_b98af0, hkpSimpleConstraintContactMgr_b98af0, hkpConstraintInstance_b98af0, hkpModifierConstraintAtom_b98af0, hkpContactMgr_b98af0, hkLifoAllocator_b98af0, hkStepInfo_b98af0, hkContactPoint_b98af0, hkVector4_b98af0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views with only the members the function uses
// position, separatingNormal, startTime, endTime, deltaTime, invDeltaTime, contactMgr, collidable, ownerOffset, type, sizeOfAllAtoms, numContactPoints, numReservedContactPoints, numUserDatasForBodyA, numUserDatasForBodyB, contactPointPropertiesStriding, atom, constraintData, constraint: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpContactPointProperties: from generated/crashlogger_pdb/types/hkpContactPointProperties.h, labelled there
// hkArray, hkArrayUtil, hkArrayResize, hkContainerHeapAllocator, hkMemoryAllocator, hkBool: from bshavok/hkArrayResize.h and bshavok/hkBool.h, labelled there
// GetSupportInfo, SupportInfo, SupportedState, point, rigidBody, character, listener, up, maxSlopeCosine, maxSpeedForSimplexSolver, supportDistance: GUESS(medium)
// hkSimdReal_b98af0, hkMonitorStream_b98af0, hkpContactPointIdMgr_b98af0, hkpSurfaceConstraintInfo_b98af0, hkpSurfaceConstraintInteraction_b98af0, hkpSimplexSolverInput_b98af0, hkpSimplexSolverOutput_b98af0, SolveSimplex_b98af0: STANDIN GUESS(medium); not defined under these names in this repository
// OwnedArray_b98af0, LocalArray_b98af0, CollisionEntry_b98af0, TimerEvent, OwnerType, MotionType, Type: GUESS(low)
// AddByteOffset_b98af0, NextMultipleOf_b98af0, DestructElements_b98af0, GetCapacity_b98af0, ExpandBy_b98af0, ExpandOne_b98af0, Dot3_b98af0, IsSteep: GUESS(low)
// g_monitorStreamSlot_b98af0, g_memoryRouterSlot_b98af0, g_timerBegin_b98af0, g_timerEnd_b98af0, g_flipNormalSigns_b98af0, g_absoluteMask_b98af0, g_velocityTolerance_b98af0: GUESS(low)
// All other members, functions, parameters and constants: GUESS(low)
// kSliding, kSupported, kUnsupported: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "generated/crashlogger_pdb/types/hkpContactPointProperties.h"
#include "bshavok/hkArrayResize.h"
#include "bshavok/hkBool.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_monitorStreamSlot_b98af0;  // data at 0x325a8e0
extern std::uint32_t g_memoryRouterSlot_b98af0;   // data at 0x325a844
extern const char    g_timerBegin_b98af0[];       // data at 0x19f6a38, the name of this function's timer
extern const char    g_timerEnd_b98af0[];         // data at 0x19c09c0, the mark that ends a timer
extern const __m128  g_flipNormalSigns_b98af0;    // data at 0x18ea790, the sign bit in the first three lanes
extern const __m128  g_absoluteMask_b98af0;       // data at 0x17f3db0, everything but the sign bit in every lane
extern const __m128  g_velocityTolerance_b98af0;  // data at 0x17f4250, 0.001 in every lane

// One number in the first lane of an SSE value, or the same number in every lane.
struct hkSimdReal_b98af0
{
    hkSimdReal_b98af0(__m128 a_real) : real(a_real) {}

    // Adds the first lanes.
    hkSimdReal_b98af0 operator+(const hkSimdReal_b98af0& a_other) const { return _mm_add_ss(real, a_other.real); }

    // The first lane as a plain number.
    float GetReal() const
    {
        float result;
        _mm_store_ss(&result, real);  // writes one lane
        return result;
    }

    __m128 real;  // 00
};

// Four floats that are worked on together.
struct hkVector4_b98af0
{
    // Leaves the lanes as they are.
    hkVector4_b98af0() {}

    // Copies all four in one move.
    hkVector4_b98af0& operator=(const hkVector4_b98af0& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    void SetZero() { quad = _mm_setzero_ps(); }                  // clears all lanes
    void SetAll(float a_value) { quad = _mm_set1_ps(a_value); }  // one value for all lanes

    // Sets each lane to the product of the same lanes.
    void SetMul(const hkVector4_b98af0& a_left, const hkVector4_b98af0& a_right) { quad = _mm_mul_ps(a_left.quad, a_right.quad); }

    // Sets the lanes to those of a_vector times the number that a_scale has in every lane.
    void SetMul(const hkSimdReal_b98af0& a_scale, const hkVector4_b98af0& a_vector) { quad = _mm_mul_ps(a_scale.real, a_vector.quad); }
    void SetMul(float a_scale, const hkVector4_b98af0& a_vector)
    {
        SetMul(hkSimdReal_b98af0(_mm_set1_ps(a_scale)), a_vector);  // copies the number to every lane
    }

    // Adds a_vector times the number that a_scale has in every lane.
    void AddMul(const hkSimdReal_b98af0& a_scale, const hkVector4_b98af0& a_vector)
    {
        quad = _mm_add_ps(quad, _mm_mul_ps(a_scale.real, a_vector.quad));  // multiplies and adds all lanes at once
    }

    // Turns the first three lanes of a_vector around and keeps the last.
    void SetNeg3(const hkVector4_b98af0& a_vector) { quad = _mm_xor_ps(a_vector.quad, g_flipNormalSigns_b98af0); }

    // One lane, moved to the first one.
    hkSimdReal_b98af0 GetX() const { return quad; }
    hkSimdReal_b98af0 GetY() const { return _mm_shuffle_ps(quad, quad, 0x55); }  // lane 1 to every lane
    hkSimdReal_b98af0 GetZ() const { return _mm_shuffle_ps(quad, quad, 0xAA); }  // lane 2 to every lane
    hkSimdReal_b98af0 GetW() const { return _mm_shuffle_ps(quad, quad, 0xFF); }  // lane 3 to every lane

    // True when each of the first three lanes differs by no more than the tolerance.
    bool Equals3(const hkVector4_b98af0& a_other) const
    {
        constexpr std::int32_t kFirstThree = 0x7;  // one bit for each of the first three lanes
        // Subtracts all lanes at once and drops the signs.
        const __m128 magnitude = _mm_and_ps(_mm_sub_ps(quad, a_other.quad), g_absoluteMask_b98af0);
        // Compares all lanes at once and collects one bit from each.
        return (_mm_movemask_ps(_mm_cmple_ps(magnitude, g_velocityTolerance_b98af0)) & kFirstThree) == kFirstThree;
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4_b98af0) == 0x10, "hkVector4_b98af0 size");

// The buffer that a thread records its timer events in.
class hkMonitorStream_b98af0
{
public:
    struct TimerEvent
    {
        const char*   name;  // 00
        std::uint32_t time;  // 08
    };

    // The buffer of the calling thread.
    static hkMonitorStream_b98af0& GetInstance() { return *static_cast<hkMonitorStream_b98af0*>(TlsGetValue(g_monitorStreamSlot_b98af0)); }

    // Events are dropped once the buffer is full.
    static void AddTimerEvent(const char* a_name)
    {
        hkMonitorStream_b98af0& stream = GetInstance();
        TimerEvent* event = stream.current;
        if (event < stream.capacityMinus) {
            event->name = a_name;
            // the time is the low half of the processor's cycle counter
            event->time = static_cast<std::uint32_t>(__rdtsc());
            stream.current = event + 1;
        }
    }

    TimerEvent* start;          // 00
    TimerEvent* current;        // 08
    TimerEvent* capacity;       // 10
    TimerEvent* capacityMinus;  // 18, no event starts behind it
};

// Rounds a_value up to a multiple of a_alignment, which is a power of two.
inline std::int32_t NextMultipleOf_b98af0(std::int32_t a_alignment, std::int32_t a_value)
{
    return (a_value + a_alignment - 1) & ~(a_alignment - 1);
}

// Memory of one thread that is given back in the reverse order.
class hkLifoAllocator_b98af0
{
public:
    static hkLifoAllocator_b98af0& GetInstance()
    {
        return *static_cast<hkLifoAllocator_b98af0*>(TlsGetValue(g_memoryRouterSlot_b98af0));
    }

    // Takes a block from the current slab, or from a new one when it does not fit.
    void* Allocate(std::int32_t a_numBytes)
    {
        void* block = current;
        char* next = current + a_numBytes;
        if (Fits(a_numBytes, next)) {
            current = next;
        } else {
            block = AllocateFromNewSlab(a_numBytes);
        }
        return block;
    }

    // True for a block that is not larger than a slab.
    bool FitsSlab(std::int32_t a_numBytes) const { return a_numBytes <= slabSize; }

    // True when a block that would end at a_blockEnd still fits into the current slab.
    bool Fits(std::int32_t a_numBytes, const char* a_blockEnd) const { return FitsSlab(a_numBytes) && a_blockEnd <= end; }

    // True for the block that was taken last.
    bool IsLast(const void* a_block, std::int32_t a_numBytes) const
    {
        return static_cast<const char*>(a_block) + a_numBytes == current && firstNonLifoEnd != a_block;
    }

    // The room that a block takes up.
    static std::int32_t GetBlockSize(std::int32_t a_numBytes) { return NextMultipleOf_b98af0(16, a_numBytes); }

    // The most recent block goes back at once.
    void Free(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t taken = GetBlockSize(a_numBytes);
        if (FitsSlab(a_numBytes) && IsLast(a_block, taken)) {
            current = static_cast<char*>(a_block);
        } else {
            FreeSlow(a_block, taken);
        }
    }

    void* AllocateFromNewSlab(std::int32_t a_numBytes);      // callee at 0xaa31a0
    void  FreeSlow(void* a_block, std::int32_t a_numBytes);  // callee at 0xaa3430

    std::uint64_t unk00[2];         // 00
    std::int32_t  slabSize;         // 10
    char*         current;          // 18
    char*         end;              // 20
    void*         firstNonLifoEnd;  // 28
};
static_assert(offsetof(hkLifoAllocator_b98af0, firstNonLifoEnd) == 0x28, "hkLifoAllocator_b98af0::firstNonLifoEnd offset");

// Runs the destructors of a number of elements, the last one first.
template <class T>
inline void DestructElements_b98af0(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        a_elements[i].~T();
    }
}

// An array that is empty when built and gives heap storage back when destroyed.
template <class T>
class OwnedArray_b98af0 : public hkArray<T>
{
public:
    OwnedArray_b98af0() : hkArray<T>(nullptr) {}
    ~OwnedArray_b98af0() { ClearAndDeallocate(); }

    T& operator[](std::int32_t a_index) { return this->_data[a_index]; }
    T* begin() { return this->_data; }

    // True when the storage came from the heap and goes back there.
    bool OwnsMemory() const { return this->_capacityAndFlags >= 0; }

    void ClearAndDeallocate()
    {
        DestructElements_b98af0(this->_data, this->_size);
        this->_size = 0;
        if (OwnsMemory()) {
            FreeElements(this->_data, this->_capacityAndFlags & hkArrayUtil::kCapacityMask);
        }
        this->_data = nullptr;
        this->_capacityAndFlags = hkArray<T>::kDontDeallocate;
    }

    static hkMemoryAllocator& GetAllocator() { return hkContainerHeapAllocator::getAllocator(); }

    static void FreeElements(T* a_data, std::int32_t a_count)
    {
        GetAllocator().BufFree(a_data, a_count * static_cast<std::int32_t>(sizeof(T)));
    }
};

// How many elements an array has room for.
template <class T>
inline std::int32_t GetCapacity_b98af0(const hkArray<T>& a_array)
{
    return a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
}

// Adds a_count default elements and returns the first of them. A full array grows once, which makes room for at least one.
template <class T>
inline T& ExpandBy_b98af0(hkArray<T>& a_array, std::int32_t a_count)
{
    if (a_array._size == GetCapacity_b98af0(a_array)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    for (std::int32_t i = 0; i < a_count; ++i) {
        ::new (a_array._data + a_array._size + i) T;
    }
    T& first = a_array._data[a_array._size];
    a_array._size += a_count;
    return first;
}

// Adds one default element and returns it.
template <class T>
inline T& ExpandOne_b98af0(hkArray<T>& a_array)
{
    return ExpandBy_b98af0(a_array, 1);
}

// An array that starts in a block of the thread's stack memory.
template <class T>
class LocalArray_b98af0 : public OwnedArray_b98af0<T>
{
public:
    explicit LocalArray_b98af0(std::int32_t a_capacity) : localCapacity(a_capacity)
    {
        this->_data = a_capacity ? AllocateBlock(a_capacity) : nullptr;
        this->_capacityAndFlags = a_capacity | hkArray<T>::kDontDeallocate;
        localData = this->_data;
    }

    ~LocalArray_b98af0()
    {
        T* block = localData;
        if (IsLocal()) {
            this->_size = 0;
        }
        FreeBlock(block, localCapacity);
    }

    // True until the array has moved to the heap.
    bool IsLocal() const { return localData == this->_data; }

    static T* AllocateBlock(std::int32_t a_count)
    {
        return static_cast<T*>(hkLifoAllocator_b98af0::GetInstance().Allocate(GetNumBytes(a_count)));
    }

    static void FreeBlock(T* a_block, std::int32_t a_count)
    {
        const std::int32_t numBytes = GetNumBytes(a_count);
        hkLifoAllocator_b98af0::GetInstance().Free(a_block, numBytes);
    }

    static std::int32_t GetElementBytes(std::int32_t a_count) { return a_count * static_cast<std::int32_t>(sizeof(T)); }

    // Blocks are taken in steps of 128 bytes.
    static std::int32_t GetNumBytes(std::int32_t a_count) { return NextMultipleOf_b98af0(128, GetElementBytes(a_count)); }

    T*           localData;      // 10
    std::int32_t localCapacity;  // 18
};

struct hkStepInfo_b98af0
{
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

// Where two bodies touch; the last lane of the normal is the distance between them.
struct hkContactPoint_b98af0
{
    // The distance in every lane.
    hkSimdReal_b98af0 GetDistance() const
    {
        const hkVector4_b98af0 normal = separatingNormal;
        return normal.GetW();
    }

    const hkVector4_b98af0& GetSeparatingNormal() const { return separatingNormal; }

    // Makes the point describe the same contact as seen from the other body.
    void Flip()
    {
        position.AddMul(GetDistance(), separatingNormal);
        hkVector4_b98af0 flipped;
        flipped.SetNeg3(separatingNormal);  // the distance keeps its sign
        separatingNormal = flipped;
    }

    hkVector4_b98af0 position;          // 00
    hkVector4_b98af0 separatingNormal;  // 10
};
static_assert(sizeof(hkContactPoint_b98af0) == 0x20, "hkContactPoint_b98af0 size");

struct hkpCollidable_b98af0;
class hkpContactMgr_b98af0;

// A pair of bodies that the narrow phase works on.
struct hkpAgentNnEntry_b98af0
{
    std::uint64_t               unk00;          // 00
    hkpContactMgr_b98af0*       contactMgr;     // 08
    std::uint64_t               unk10;          // 10
    const hkpCollidable_b98af0* collidable[2];  // 18
};
static_assert(offsetof(hkpAgentNnEntry_b98af0, collidable) == 0x18, "hkpAgentNnEntry_b98af0::collidable offset");

struct CollisionEntry_b98af0
{
    hkpAgentNnEntry_b98af0* agentEntry;  // 00
    hkpCollidable_b98af0*   partner;     // 08
};
static_assert(sizeof(CollisionEntry_b98af0) == 0x10, "CollisionEntry_b98af0 size");

class hkpRigidBody_b98af0;

// The address a_numBytes behind a_base, or before it when negative.
inline const void* AddByteOffset_b98af0(const void* a_base, std::int32_t a_numBytes)
{
    return static_cast<const char*>(a_base) + a_numBytes;
}

// The shape of a body and the collisions it takes part in.
struct hkpCollidable_b98af0
{
    enum OwnerType : std::int8_t
    {
        kEntity = 1
    };

    const hkArray<CollisionEntry_b98af0>& GetCollisionEntries() const;            // callee at 0xc03970
    void GetSortedCollisionEntries(hkArray<CollisionEntry_b98af0>& a_out) const;  // callee at 0xc03870

    // The object this is a member of. Which class that is varies, so the distance to its start is stored at run time.
    const void* GetOwner() const { return AddByteOffset_b98af0(this, ownerOffset); }

    const hkpRigidBody_b98af0* GetRigidBody() const
    {
        return ownerType == kEntity ? static_cast<const hkpRigidBody_b98af0*>(GetOwner()) : nullptr;
    }

    std::uint64_t                  unk00[4];          // 00
    std::int8_t                    ownerOffset;       // 20
    std::uint8_t                   unk21[7];          // 21
    OwnerType                      ownerType;         // 28
    std::uint8_t                   unk29[0x47];       // 29
    hkArray<CollisionEntry_b98af0> collisionEntries;  // 70
};
static_assert(offsetof(hkpCollidable_b98af0, ownerType) == 0x28, "hkpCollidable_b98af0::ownerType offset");
static_assert(sizeof(hkpCollidable_b98af0) == 0x80, "hkpCollidable_b98af0 size");

class hkpRigidBody_b98af0
{
public:
    enum MotionType : std::uint8_t
    {
        kKeyframed = 4,
        kFixed = 5
    };

    MotionType                  GetMotionType() const { return motionType; }
    const hkpCollidable_b98af0* GetCollidable() const { return &collidable; }

    std::uint64_t        unk000[4];   // 000
    hkpCollidable_b98af0 collidable;  // 020
    std::uint64_t        unk0A0[24];  // 0A0
    MotionType           motionType;  // 160
};
static_assert(offsetof(hkpRigidBody_b98af0, motionType) == 0x160, "hkpRigidBody_b98af0::motionType offset");

// The contact points of two bodies: this header, then the points, then the properties of each point.
struct alignas(16) hkpSimpleContactConstraintAtom_b98af0
{
    const hkContactPoint_b98af0* GetContactPoints() const { return reinterpret_cast<const hkContactPoint_b98af0*>(this + 1); }

    // The properties follow the room reserved for points; their size differs between atoms.
    const hkpContactPointProperties* GetContactPointProperties(std::int16_t a_index) const
    {
        const char* properties = reinterpret_cast<const char*>(GetContactPoints() + numReservedContactPoints);
        return reinterpret_cast<const hkpContactPointProperties*>(properties + a_index * contactPointPropertiesStriding);
    }

    std::uint16_t type;                            // 00
    std::uint16_t sizeOfAllAtoms;                  // 02
    std::uint16_t numContactPoints;                // 04
    std::uint16_t numReservedContactPoints;        // 06
    std::uint8_t  numUserDatasForBodyA;            // 08
    std::uint8_t  numUserDatasForBodyB;            // 09
    std::uint8_t  contactPointPropertiesStriding;  // 0A
    std::uint8_t  unk0B[0x25];                     // 0B
};
static_assert(sizeof(hkpSimpleContactConstraintAtom_b98af0) == 0x30, "hkpSimpleContactConstraintAtom_b98af0 size");

// Gives each contact point a number that stays the same while the points move about in the atom.
class hkpContactPointIdMgr_b98af0
{
public:
    enum : std::uint8_t
    {
        kFreeValue = 0xFF
    };

    std::uint8_t At(std::int32_t a_index) const { return values._data[a_index]; }

    // Where the point with the number a_id is now.
    std::int32_t GetValueAt(std::uint16_t a_id) const { return At(a_id); }

    // The number of the point at a_value, or -1.
    std::int32_t IndexOf(std::int32_t a_value) const
    {
        std::int32_t i;
        for (i = values._size - 1; i >= 0; --i) {
            if (At(i) == a_value) {
                return i;
            }
        }
        return i;
    }

    hkArray<std::uint8_t> values;  // 00
};

class hkpSimpleContactConstraintData_b98af0
{
public:
    // Set in the flags of a contact point that the solver leaves out.
    static constexpr std::uint8_t kContactIsDisabled = 0x08;

    bool IsContactPointDisabled(std::uint16_t a_id) const { return (GetContactPointProperties(a_id)->m_flags_13 & kContactIsDisabled) != 0; }

    std::int32_t  GetNumContactPoints() const { return atom->numContactPoints; }
    std::uint16_t GetContactPointIdAt(std::int32_t a_index) const { return static_cast<std::uint16_t>(idMgr.IndexOf(a_index)); }

    const hkContactPoint_b98af0& GetContactPoint(std::uint16_t a_id) const { return atom->GetContactPoints()[idMgr.GetValueAt(a_id)]; }

    const hkpContactPointProperties* GetContactPointProperties(std::uint16_t a_id) const
    {
        const std::int32_t index = idMgr.GetValueAt(a_id);
        if (index == hkpContactPointIdMgr_b98af0::kFreeValue) {
            return nullptr;
        }
        return atom->GetContactPointProperties(static_cast<std::int16_t>(index));
    }

    std::uint64_t                          unk00[3];  // 00
    hkpContactPointIdMgr_b98af0            idMgr;     // 18
    std::uint64_t                          unk28[3];  // 28
    hkpSimpleContactConstraintAtom_b98af0* atom;      // 40
    std::uint64_t                          unk48;     // 48
};
static_assert(sizeof(hkpSimpleContactConstraintData_b98af0) == 0x50, "hkpSimpleContactConstraintData_b98af0 size");

struct hkpModifierConstraintAtom_b98af0
{
    enum Type : std::uint16_t
    {
        kIgnoreConstraint = 30
    };

    Type type;  // 00
};

struct hkpConstraintInstance_b98af0
{
    // True when the instance only marks a constraint that has no effect.
    bool IsIgnored() const
    {
        return constraintModifiers && constraintModifiers->type == hkpModifierConstraintAtom_b98af0::kIgnoreConstraint;
    }

    std::uint64_t                           unk00[4];             // 00
    const hkpModifierConstraintAtom_b98af0* constraintModifiers;  // 20
};

class hkpContactMgr_b98af0
{
public:
    enum Type : std::int32_t
    {
        kSimpleConstraint = 0
    };

    std::uint64_t unk00[2];  // 00
    Type          type;      // 10
};

class hkpSimpleConstraintContactMgr_b98af0 : public hkpContactMgr_b98af0
{
public:
    const hkpSimpleContactConstraintData_b98af0& GetConstraintData() const { return constraintData; }

    std::uint64_t                         unk18[2];        // 18
    hkpSimpleContactConstraintData_b98af0 constraintData;  // 28
    hkpConstraintInstance_b98af0          constraint;      // 78
};
static_assert(offsetof(hkpSimpleConstraintContactMgr_b98af0, constraintData) == 0x28, "hkpSimpleConstraintContactMgr_b98af0::constraintData offset");
static_assert(offsetof(hkpSimpleConstraintContactMgr_b98af0, constraint) == 0x78, "hkpSimpleConstraintContactMgr_b98af0::constraint offset");

// A plane that the simplex solver keeps the character in front of.
struct hkpSurfaceConstraintInfo_b98af0
{
    void ClearFriction()
    {
        staticFriction = 0.0f;
        extraUpStaticFriction = 0.0f;
        extraDownStaticFriction = 0.0f;
        dynamicFriction = 0.0f;
    }

    hkVector4_b98af0 plane;                    // 00
    hkVector4_b98af0 velocity;                 // 10
    float            staticFriction;           // 20
    float            extraUpStaticFriction;    // 24
    float            extraDownStaticFriction;  // 28
    float            dynamicFriction;          // 2C
    std::int32_t     priority;                 // 30
};
static_assert(sizeof(hkpSurfaceConstraintInfo_b98af0) == 0x40, "hkpSurfaceConstraintInfo_b98af0 size");

// What the solver found out about one plane.
struct hkpSurfaceConstraintInteraction_b98af0
{
    bool         touched;          // 00
    bool         stopped;          // 01
    float        surfaceTime;      // 04
    float        penaltyDistance;  // 08
    std::int32_t status;           // 0C
};
static_assert(sizeof(hkpSurfaceConstraintInteraction_b98af0) == 0x10, "hkpSurfaceConstraintInteraction_b98af0 size");

struct hkpSimplexSolverInput_b98af0
{
    hkVector4_b98af0                 position;            // 00
    hkVector4_b98af0                 velocity;            // 10
    hkVector4_b98af0                 maxSurfaceVelocity;  // 20
    hkVector4_b98af0                 upVector;            // 30
    float                            deltaTime;           // 40
    float                            minDeltaTime;        // 44
    hkpSurfaceConstraintInfo_b98af0* constraints;         // 48
    std::int32_t                     numConstraints;      // 50
};
static_assert(offsetof(hkpSimplexSolverInput_b98af0, numConstraints) == 0x50, "hkpSimplexSolverInput_b98af0::numConstraints offset");

struct hkpSimplexSolverOutput_b98af0
{
    hkVector4_b98af0                        position;           // 00
    hkVector4_b98af0                        velocity;           // 10
    float                                   deltaTime;          // 20
    hkpSurfaceConstraintInteraction_b98af0* planeInteractions;  // 28
};
static_assert(offsetof(hkpSimplexSolverOutput_b98af0, planeInteractions) == 0x28, "hkpSimplexSolverOutput_b98af0::planeInteractions offset");

// Moves a point until the planes stop it.
void SolveSimplex_b98af0(const hkpSimplexSolverInput_b98af0& a_input, hkpSimplexSolverOutput_b98af0& a_output);  // callee at 0xc2cf30

// The scalar product of the first three lanes.
inline float Dot3_b98af0(const hkVector4_b98af0& a_left, const hkVector4_b98af0& a_right)
{
    hkVector4_b98af0 product;
    product.SetMul(a_left, a_right);
    return (product.GetZ() + (product.GetY() + product.GetX())).GetReal();
}

// Drives a rigid body as a character.
class hkpCharacterRigidBody_b98af0
{
public:
    enum SupportedState : std::int32_t
    {
        kUnsupported = 0,
        kSliding = 1,
        kSupported = 2
    };

    // One contact that holds the character up.
    struct SupportInfo
    {
        hkContactPoint_b98af0      point;      // 00
        const hkpRigidBody_b98af0* rigidBody;  // 20
    };
    static_assert(sizeof(SupportInfo) == 0x30, "SupportInfo size");

    const hkpCollidable_b98af0* GetCollidable() const { return character->GetCollidable(); }

    // Finds out whether the character stands, slides or falls, and adds the contacts that hold it up to a_supportInfo.
    SupportedState GetSupportInfo(const hkStepInfo_b98af0& a_stepInfo, hkArray<SupportInfo>& a_supportInfo);  // compared: 0xb98af0

    std::uint64_t        unk00[4];                  // 00
    hkpRigidBody_b98af0* character;                 // 20
    void*                listener;                  // 28
    hkVector4_b98af0     up;                        // 30
    std::uint32_t        unk40;                     // 40
    float                maxSlopeCosine;            // 44
    float                maxSpeedForSimplexSolver;  // 48
    float                supportDistance;           // 4C
};
static_assert(offsetof(hkpCharacterRigidBody_b98af0, supportDistance) == 0x4C, "hkpCharacterRigidBody_b98af0::supportDistance offset");
