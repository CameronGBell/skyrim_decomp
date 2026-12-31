// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; older versions of this function in the FNV and FO3 siblings, read while drafting; through hkpCdBody_b3fce0.h and hkpPairCollisionFilter_b70cc0.h, the sources named there).
// Code origin: the pinned image listing, with UpdateManifold and the array helpers adapted from older versions in the FNV and FO3 siblings.
// SPDX-License-Identifier: CC0-1.0
// hkpCharacterProxy, hkpEntityListener, hkpPhantomListener, hkpEntity, hkpRigidBody, hkpPhantom, hkLifoAllocator, hkpAllCdPointCollector: EXE_RTTI STANDIN; only what this function needs is declared
// hkpAllCdPointCollector::hits: CRASHLOGGER_PDB(59818@2026.10.24)
// hkArray_b9f720, hkpRootCdPoint_b9f720, contact, rootCollidableB, shapeKeyB, AddCdPoint, linearVelocity, angularVelocity: CRASHLOGGER_PDB(59818@2026.10.24); suffixed stand-in types follow the PDB hkArray and hkpRootCdPoint names
// contactAngleSensitivity, maxCharacterSpeedForSolver, GetEntity, _data, _size, _capacityAndFlags: GUESS(low)
// slabSize, current, end, firstNonLifoEnd: GUESS(low); members of the allocator, after the CrashLogger PDB members SlabSize, Cur, End and FirstNonLifoEnd
// RemoveEntityListener, RemovePhantomListener, AddListeners, ContactPointAdded, ContactPointRemoved, FindClosestContact, GetContactDifference, AllocateFromNewSlab, BlockFree: GUESS(low); callees named after what they do
// FastAlloc, FastFree, unk00, unk14, GetStackAllocator, GetBlockSize, localCapacity, WasReallocated, hkArrayBase, DestroyElements, ConstructElements, CopyElements, CopyWords, GetDistance, GetPointVelocity, Sum3: GUESS(low)
// kDontFree, kCapacityMask, kNoDistance, kMaxMatchDifference, kMaxDuplicateDifference, kVelocityWeight, kAngleWeight: GUESS(low); constants whose values are from the listing
// a_startPoints, a_castPoints, a_manifold, a_bodies, a_phantoms, a_multithreaded, a_proxy, a_collidable, a_listener, a_point, a_pointA, a_pointB, a_block, a_numBytes, a_capacity, a_size, a_element, a_index, a_first, a_from, a_to, a_count, a_position, a_velocity, a_value: GUESS(low); parameters
// UpdateManifold: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted alongside the f3_decomp version
// hkLocalArray, Clear, RemoveAt, PushBack, SetSize: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the names and what each does, the bodies are fitted to this build
// Adapted bodies: UpdateManifold takes the same steps as the two older versions below; the hkLocalArray constructor and destructor, Clear, RemoveAt, PushBack, SetSize, CopyWords and ConstructCopies follow their helpers.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/charactercontrol/characterproxy/hkpcharacterproxy.cpp:1771 (UpdateManifold of an earlier game, read while drafting; its array helpers start at line 1631; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2.cpp:13608 (UpdateManifold of an earlier game, read while drafting, with its array helpers from line 13799; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (reported by the origin check and read only after the match; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkArrayBase.h:33 resembles hkArrayBase::operator[] (reported by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:7050 resembles hkArrayBase::operator[] (reported by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1415e6240.cpp:9 resembles hkArrayBase::operator[] (reported by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// ConstructCopies, localMemory: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkpCdBody_b3fce0.h"
#include "hkpPairCollisionFilter_b70cc0.h"

// The allocator that every thread has for memory that is freed in reverse order.
class hkLifoAllocator
{
public:
    void* AllocateFromNewSlab(std::int32_t a_numBytes);       // callee at 0xaa31a0
    void  BlockFree(void* a_block, std::int32_t a_numBytes);  // callee at 0xaa3430

    // Takes the next block of the slab, or one from a new slab when it does not fit.
    void* FastAlloc(std::int32_t a_numBytes)
    {
        char* const block = current;
        char* const next = block + a_numBytes;
        if (a_numBytes <= slabSize && next <= end) {
            current = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // The most recent block goes back at once.
    void FastFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 15) & ~15;
        if (a_numBytes <= slabSize && static_cast<char*>(a_block) + aligned == current && firstNonLifoEnd != a_block) {
            current = static_cast<char*>(a_block);
        } else {
            BlockFree(a_block, aligned);
        }
    }

    std::uint64_t unk00[2];         // 00
    std::int32_t  slabSize;         // 10
    std::uint32_t unk14;            // 14
    char*         current;          // 18
    char*         end;              // 20
    void*         firstNonLifoEnd;  // 28
};
static_assert(offsetof(hkLifoAllocator, firstNonLifoEnd) == 0x28, "hkLifoAllocator::firstNonLifoEnd offset");

// The stack allocator of this thread.
inline hkLifoAllocator& GetStackAllocator()
{
    return *static_cast<hkLifoAllocator*>(TlsGetValue(g_memoryRouterTlsSlot));
}

// The size of a block with room for this many bytes; blocks are multiples of 128.
inline std::int32_t GetBlockSize(std::int32_t a_numBytes)
{
    return (a_numBytes + 127) & ~127;
}

// Ends the lifetime of a run of elements.
template <class T>
inline void DestroyElements(T* a_first, std::int32_t a_count)
{
    T* element = a_first;
    while (a_count > 0) {
        element->~T();
        ++element;
        --a_count;
    }
}

// Constructs a run of elements.
template <class T>
inline void ConstructElements(T* a_first, std::int32_t a_count)
{
    T* element = a_first;
    while (a_count > 0) {
        new (element) T;
        ++element;
        --a_count;
    }
}

// Constructs a run of copies of one element.
template <class T>
inline void ConstructCopies(T* a_first, std::int32_t a_count, const T& a_from)
{
    T* element = a_first;
    while (a_count > 0) {
        new (element) T(a_from);
        ++element;
        --a_count;
    }
}

// Copies 64-bit words; the count is in bytes.
inline void CopyWords(void* a_to, const void* a_from, std::int32_t a_numBytes)
{
    const std::uint64_t* from = static_cast<const std::uint64_t*>(a_from);
    std::uint64_t*       to = static_cast<std::uint64_t*>(a_to);
    for (std::int32_t i = 0; a_numBytes > 0; ++i, a_numBytes -= 8) {
        to[i] = from[i];
    }
}

// Copies a run of elements word by word.
template <class T>
inline void CopyElements(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; i++) {
        CopyWords(a_to + i, a_from + i, sizeof(T));
    }
}

// The part of an array that never needs an allocator.
template <class T>
class hkArrayBase
{
public:
    static constexpr std::int32_t kDontFree = static_cast<std::int32_t>(0x80000000);
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    T&       operator[](std::int32_t a_index) { return _data[a_index]; }
    const T& operator[](std::int32_t a_index) const { return _data[a_index]; }

    // Ends all elements and keeps the storage.
    void Clear()
    {
        DestroyElements(_data, _size);
        _size = 0;
    }

    // Changes the number of elements; the storage must have room for them.
    void SetSize(std::int32_t a_size)
    {
        DestroyElements(_data + a_size, _size - a_size);
        ConstructElements(_data + _size, a_size - _size);
        _size = a_size;
    }

    // Takes one element out and puts the last one in its place.
    void RemoveAt(std::int32_t a_index)
    {
        DestroyElements(_data + a_index, 1);
        --_size;
        const std::int32_t last = _size;
        if (last != a_index) {
            CopyElements(_data + a_index, _data + last, 1);
        }
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// An array of the physics library that grows from the container heap; hkArray in the PDB. The merged declaration in
// hkpCdBody_b3fce0.h has neither the access by index nor the removal.
template <class T>
class hkArray_b9f720 : public hkArrayBase<T>
{
public:
    // Constructs a copy of an element at the end.
    void PushBack(const T& a_element)
    {
        if (this->_size == (this->_capacityAndFlags & this->kCapacityMask)) {
            ReserveOneMore(g_containerHeapAllocator, this, sizeof(T));
        }
        ConstructCopies(this->_data + this->_size, 1, a_element);
        this->_size++;
    }
};

// An array with a fixed capacity in a block of the thread's stack allocator.
template <class T>
class hkLocalArray : public hkArray_b9f720<T>
{
public:
    // Starts empty; a capacity of zero takes no block.
    explicit hkLocalArray(std::int32_t a_capacity) : localCapacity(a_capacity)
    {
        if (a_capacity) {
            this->_data = static_cast<T*>(GetStackAllocator().FastAlloc(GetBlockSize(a_capacity * static_cast<std::int32_t>(sizeof(T)))));
        } else {
            this->_data = nullptr;
        }
        this->_size = 0;
        this->_capacityAndFlags = a_capacity | this->kDontFree;
        localMemory = this->_data;
    }

    // Gives the block back, and the heap storage if the array has grown out of the block.
    ~hkLocalArray()
    {
        if (!WasReallocated()) {
            this->Clear();
        }
        GetStackAllocator().FastFree(localMemory, GetBlockSize(localCapacity * static_cast<std::int32_t>(sizeof(T))));
        this->Clear();
        if (this->_capacityAndFlags >= 0) {
            hkMemoryAllocator& allocator = g_containerHeapAllocator;
            allocator.BufFree(this->_data, (this->_capacityAndFlags & this->kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
        }
    }

    // Whether the array has grown out of its block.
    bool WasReallocated() const { return localMemory != this->_data; }

    T*           localMemory;    // 10
    std::int32_t localCapacity;  // 18
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
};

class hkpPhantomListener
{
public:
    virtual ~hkpPhantomListener();
};

// A body that moves.
class hkpEntity
{
public:
    void RemoveEntityListener(hkpEntityListener* a_listener);  // callee at 0xb4aca0

    // How fast a point that moves with the body goes.
    void GetPointVelocity(const hkVector4& a_position, hkVector4& a_velocity) const
    {
        const __m128 arm = _mm_sub_ps(a_position.quad, centerOfMass.quad);  // from the center of mass to the point
        const __m128 spin = angularVelocity.quad;
        const __m128 spinYZX = _mm_shuffle_ps(spin, spin, 0xC9);  // the lanes in the order y, z, x
        const __m128 spinZXY = _mm_shuffle_ps(spin, spin, 0xD2);  // the lanes in the order z, x, y
        const __m128 armYZX = _mm_shuffle_ps(arm, arm, 0xC9);  // the lanes in the order y, z, x
        const __m128 armZXY = _mm_shuffle_ps(arm, arm, 0xD2);  // the lanes in the order z, x, y
        const __m128 left = _mm_mul_ps(spinYZX, armZXY);  // first half of the cross product
        const __m128 right = _mm_mul_ps(spinZXY, armYZX);  // second half of the cross product
        a_velocity.quad = _mm_sub_ps(left, right);  // the speed from the turning
        a_velocity.quad = _mm_add_ps(a_velocity.quad, linearVelocity.quad);  // plus the speed of the body
    }

    std::uint64_t unk000[56];       // 000
    hkVector4     centerOfMass;     // 1C0
    std::uint64_t unk1D0[12];       // 1D0
    hkVector4     linearVelocity;   // 230
    hkVector4     angularVelocity;  // 240
};
static_assert(offsetof(hkpEntity, centerOfMass) == 0x1C0, "hkpEntity::centerOfMass offset");
static_assert(offsetof(hkpEntity, linearVelocity) == 0x230, "hkpEntity::linearVelocity offset");
static_assert(offsetof(hkpEntity, angularVelocity) == 0x240, "hkpEntity::angularVelocity offset");

class hkpRigidBody : public hkpEntity
{
};

class hkpPhantom
{
public:
    void RemovePhantomListener(hkpPhantomListener* a_listener);  // callee at 0xb6f620
};

// A contact between two bodies of the world; hkpRootCdPoint in the PDB. The merged declaration in hkpCdBody_b3fce0.h
// groups each body with its shape key, and this function copies the four members one by one.
struct hkpRootCdPoint_b9f720
{
    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38

    // The distance between the two bodies; the last lane of the normal holds it.
    float GetDistance() const { return contact.separatingNormal(3); }
};
static_assert(offsetof(hkpRootCdPoint_b9f720, rootCollidableB) == 0x30, "hkpRootCdPoint_b9f720::rootCollidableB offset");
static_assert(sizeof(hkpRootCdPoint_b9f720) == 0x40, "hkpRootCdPoint_b9f720 size");

// Keeps every contact point of a collision query.
class hkpAllCdPointCollector : public hkpCdPointCollector
{
public:
    void AddCdPoint(const hkpCdPoint& a_point) override;

    hkArray_b9f720<hkpRootCdPoint_b9f720> hits;  // 10
};
static_assert(offsetof(hkpAllCdPointCollector, hits) == 0x10, "hkpAllCdPointCollector::hits offset");

// The sum of the first three lanes.
inline float Sum3(const __m128& a_value)
{
    const __m128 y = _mm_shuffle_ps(a_value, a_value, 0x55);  // the second lane in front
    const __m128 z = _mm_shuffle_ps(a_value, a_value, 0xAA);  // the third lane in front
    float sum;
    _mm_store_ss(&sum, _mm_add_ss(z, _mm_add_ss(y, a_value)));  // adds only the first lane
    return sum;
}

// Moves a character through the physics world without a body.
class hkpCharacterProxy : public hkReferencedObject, public hkpEntityListener, public hkpPhantomListener
{
public:
    static constexpr float kNoDistance = 3.40282e+38f;
    static constexpr float kMaxMatchDifference = 1.1f;
    static constexpr float kMaxDuplicateDifference = 0.1f;
    static constexpr float kVelocityWeight = 0.1f;
    static constexpr float kAngleWeight = 10.0f;

    void UpdateManifold(const hkpAllCdPointCollector& a_startPoints, const hkpAllCdPointCollector& a_castPoints, hkArray_b9f720<hkpRootCdPoint_b9f720>& a_manifold,
        hkArray_b9f720<hkpRigidBody*>& a_bodies, hkArray_b9f720<hkpPhantom*>& a_phantoms, hkBool a_multithreaded);  // compared: 0xb9f720

    std::int32_t FindClosestContact(const hkpRootCdPoint_b9f720& a_point, const hkArray_b9f720<hkpRootCdPoint_b9f720>& a_manifold) const;  // callee at 0xba06a0
    void         ContactPointAdded(const hkpRootCdPoint_b9f720& a_point);  // callee at 0xba08d0
    void         ContactPointRemoved(const hkpRootCdPoint_b9f720& a_point);  // callee at 0xba0930
    float        GetContactDifference(const hkpRootCdPoint_b9f720& a_pointA, const hkpRootCdPoint_b9f720& a_pointB) const;  // inline helper used by UpdateManifold

    static void AddListeners(hkpCharacterProxy* a_proxy, const hkpCollidable& a_collidable, hkArray_b9f720<hkpRigidBody*>& a_bodies, hkArray_b9f720<hkpPhantom*>& a_phantoms);  // callee at 0xba1640

    std::uint64_t unk20[18];                // 20
    float         contactAngleSensitivity;  // B0
};
static_assert(offsetof(hkpCharacterProxy, contactAngleSensitivity) == 0xB0, "hkpCharacterProxy::contactAngleSensitivity offset");

// How different two contacts are: the angle between their normals, the speeds of the two bodies there, and the distances.
inline float hkpCharacterProxy::GetContactDifference(const hkpRootCdPoint_b9f720& a_pointA, const hkpRootCdPoint_b9f720& a_pointB) const
{
    const float cosAngle = Sum3(_mm_mul_ps(a_pointA.contact.separatingNormal.quad, a_pointB.contact.separatingNormal.quad));  // the dot product of the normals
    const float angleDifference = (1.0f - cosAngle) * (contactAngleSensitivity * contactAngleSensitivity);
    const float distanceDifference = a_pointA.GetDistance() - a_pointB.GetDistance();
    const float distanceTerm = distanceDifference * distanceDifference;

    hkVector4 velocityA;
    velocityA.quad = _mm_setzero_ps();  // at rest without a body
    const hkpEntity* bodyA = GetEntity(*a_pointA.rootCollidableB);
    if (bodyA) {
        bodyA->GetPointVelocity(a_pointA.contact.position, velocityA);
    }
    hkVector4 velocityB;
    velocityB.quad = _mm_setzero_ps();  // at rest without a body
    const hkpEntity* bodyB = GetEntity(*a_pointB.rootCollidableB);
    if (bodyB) {
        bodyB->GetPointVelocity(a_pointB.contact.position, velocityB);
    }
    const __m128 velocity = _mm_sub_ps(velocityA.quad, velocityB.quad);  // the relative velocity of the bodies
    return Sum3(_mm_mul_ps(velocity, velocity)) * kVelocityWeight + angleDifference * kAngleWeight + distanceTerm;  // the squared speed is weighted low
}
