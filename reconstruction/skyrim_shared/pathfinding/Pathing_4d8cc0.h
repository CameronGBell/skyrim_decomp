// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; other repository units).
// Code origin: adapted from the cited sibling sources and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_9_f5_mbsintrusiverefcounted-bsscraparray-bstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:391 (Pathing::GetCoverPoints)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathfind.cpp:2989 (Pathing_GetCoverPoints)
// Adapted bodies: BSTSmartPointer::Acquire, BSTSmartPointer::Release, BSTArray::~BSTArray, BSTArray::Reserve, BSTArray::Insert, BSTArray::BSTArray and BSNavmesh::GetTriangleCenter follow the helpers of the first source; the vector helpers have the usual form, and the sources below hold the same bodies (siblings CC0-1.0, CommonLibSSE-NG MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:616 resembles BSTSmartPointer::Acquire (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e503b0.cpp:456 resembles BSTSmartPointer::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_1_f2_mbstarray-nipoint3.cpp:64 resembles BSTArray::BSTArray (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_b_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:208 resembles BSTArray::Reserve (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:594 resembles BSTArray::Insert (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73 resembles NiPoint3::Dot (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:89 resembles NiPoint3::Dot (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:78 resembles NiPoint3::Cross (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16784 resembles NiPoint3::Cross (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_a_f2.cpp:27 resembles NiPoint3::Cross (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_a_f2.cpp:24 resembles NiPoint3::SqrLength (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45176 resembles NiPoint3::Length (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_9_f2.cpp:901 resembles NiPoint3::Length (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16762 resembles NiPoint3::Unitize (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_8_f2.cpp:20 resembles NiPoint3::Unitize (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_8_f2.cpp:15 resembles NiPoint2::operator- (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_006a0000_od.cpp:2275 resembles NiPoint2::Dot (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_a_f2.cpp:124 resembles NiPoint2::Dot (found by the origin check; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[]; src/RE/N/NiPoint3.cpp:28 resembles NiPoint3::operator+; src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator-; src/RE/N/NiPoint3.cpp:43 resembles NiPoint3::operator*; src/RE/N/NiPoint3.cpp:111 resembles NiPoint3::Dot; src/RE/N/NiPoint3.cpp:103 resembles NiPoint3::Cross; src/RE/N/NiPoint2.cpp:33 resembles NiPoint2::operator-; src/RE/N/NiPoint2.cpp:89 resembles NiPoint2::Dot (found by the origin check; MIT)
// atomic_ref, BSIntrusiveRefCounted, BSTSmartPointer, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, IAllocatorFunctor, ScrapHeap, Allocate, Reallocate, Deallocate, _refCount, _ptr, _allocator, _data, _capacity, _size, IncRef, DecRef, size, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPoint2, x, y, z, Cross, Dot, Length, SqrLength, Unitize, a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh, BSNavmeshInfo, BSNavmeshVertex, BSNavmeshTriangle, QNavmeshID, location, vertices, triangles, extraEdgeInfo, doorPortals, closedDoors, coverArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); coverArray holds triangle indices here
// BSPathingLocation, BSPathingCell, BSPathingCellManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Pathing, BSPathing, FindConnectedNavmeshesForLocation5, navMeshInfo, navMeshInfoArray, pathingCell, clientData: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// GetCoverPoints, PathingRequestCover, PathingCoverLocation, SetCoverData, InitialReserve, InsertUninitialized, SetAllocSize, Acquire, Release, Insert, GetNormal, Find2DIntersection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LeftVertex, RightVertex, EdgeDirection, cCoverHeight, bStandCover, bHigherThanCrouch, bLeftEdgeOpen, bRightEdgeOpen, cEdge, cState: SIBLING(fo4-private@1b765c70, author-permission); as in the units PathingCoverLocation_4f47f0 and PathingCoverLocation_4f4900
// GetEdgeVertexPair, VertexPair, first, second: GUESS(low); the names the unit BSNavmesh_11df780 uses
// g_zeroPoint331c458: GUESS(low); the name most merged units give this global
// GetTriangleCenter, GetSquaredDistance, GetAvoidDirection, Reserve, kCoverEdgeCount, kCoverShift, kCoverBitsPerEdge, kCoverHeightMask, kCoverLeftOpen, kCoverRightOpen, kLowCover, kCrouchCover, kAnyCover: GUESS(low)
// startLocation, actorRadius, actorHeight, anySide, towardThreat, farthestFirst, measureFromThreat, standCoverOnly, avoidDirection, searchOrigin: GUESS(low); named after their use here
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, unk<offset>, Allocator, storage, _target, held, previous, inserted, count, item, length, scale, corners, third, center: GUESS(low)
// a_target, a_object, a_functor, a_room, a_data, a_capacity, a_wanted, a_index, a_storage, a_item: GUESS(low)
// a_from, a_to, a_point, a_p0, a_p1, a_q0, a_q1, a_value, a_useFloor, a_roundNearest, a_triangle, a_corner, a_location, a_navMeshInfo, a_cover, a_stand, a_crouch, a_left, a_right, a_edge, a_radius, a_navMeshesOut, a_request, a_coverPoints: GUESS(low)
// T, a_backCopyCount, a_elemSize, a_frontCopyCount, a_minNewSizeInItems, a_num, a_pos, a_shiftCount, a_scalar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// flags, triangle, canSneak, coverHeightTolerance, maxCoverPoints, searchRadius, sneakingHeight, threatPosition, GetCoverLevel, GetNavMeshInfo: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

class BSNavmeshInfo;
class ScrapHeap;

// Counts up and down atomically on a number that lives elsewhere. Partial view.
template <class T>
class atomic_ref
{
public:
    // Remembers the number to count on.
    explicit atomic_ref(T& a_target) : _target(&a_target) {}

    // atomic: the count is shared between threads
    T operator++() const { return _InterlockedIncrement(_target); }

    // atomic: the count is shared between threads
    T operator--() const { return _InterlockedDecrement(_target); }

private:
    T* _target;  // 00
};

// The reference count that shared engine objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // Adds one holder and returns the new count.
    long IncRef()
    {
        atomic_ref<long> myRefCount(_refCount);
        return ++myRefCount;
    }

    // Drops one holder and returns how many are left.
    long DecRef()
    {
        atomic_ref<long> myRefCount(_refCount);
        return --myRefCount;
    }

    long _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Takes a reference for a new holder.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRef();
        }
        return a_object;
    }

    // Gives a reference back; the last holder deletes the object.
    static void Release(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }

    // Shares the object of another pointer.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            T* const previous = _ptr;
            _ptr = Acquire(a_rhs._ptr);
            Release(previous);
        }
        return *this;
    }

    // Reaches the object; there has to be one.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void Deallocate();  // no body here: nothing in this unit destroys an array on the engine heap

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an engine array and the growth step.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                                     // 02
        // Nothing to release. The image also has this body on its own, at 0x10fca0.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_room, std::uint32_t a_elemSize);  // callee at 0xce09f0
    // Opens a slot for one element in front of an index, growing the array when it is full; false when there is no memory.
    bool InsertUninitialized(const IAllocatorFunctor& a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_elemSize);  // callee at 0xce0ab0
    // Gives the array room for a number of elements, never less than it holds; false when there is no memory.
    bool SetAllocSize(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_wanted, std::uint32_t a_elemSize);  // callee at 0xce0c10

    // How many elements the array holds.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;  // 00
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const override;  // 01
    void Deallocate() const override;                                             // 02

    Allocator* storage;  // 08
};

// An engine array: the storage, the count and the elements.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts out empty with room for a number of elements.
    explicit BSTArray(std::uint32_t a_room)
    {
        _size = 0;
        BSTArrayAllocatorFunctor<Allocator> functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }

    // Destroys the elements in order, then gives the storage back.
    ~BSTArray()
    {
        if (this->_data) {
            const std::uint32_t count = _size;
            T*                  item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            this->Deallocate();
            _size = 0;
        }
    }

    // The first element.
    T* data() const { return static_cast<T*>(this->_data); }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    // One element; the index is not checked.
    const T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }

    // Asks for room for a number of elements.
    void Reserve(std::uint32_t a_room)
    {
        BSTArrayAllocatorFunctor<Allocator> functor(this);
        SetAllocSize(functor, this->_capacity, a_room, sizeof(T));
    }

    // Puts a copy of an element in front of an index; false when there is no memory.
    bool Insert(std::uint32_t a_index, const T& a_item)
    {
        const bool inserted = InsertUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->_data, this->_capacity, a_index, sizeof(T));
        if (inserted) {
            new (static_cast<T*>(this->_data) + a_index) T(a_item);
        }
        return inserted;
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An engine array on a scratch heap.
template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
public:
    // Starts out empty with room for a number of elements.
    explicit BSScrapArray(std::uint32_t a_room) : BSTArray<T, BSScrapArrayAllocator>(a_room) {}
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// A point or a vector in the world.
struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Tells whether all components are the same.
    bool operator==(const NiPoint3& a_rhs) const { return x == a_rhs.x && y == a_rhs.y && z == a_rhs.z; }

    // Adds component by component.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    // Subtracts component by component.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // Scales every component.
    NiPoint3 operator*(float a_scalar) const { return NiPoint3(x * a_scalar, y * a_scalar, z * a_scalar); }

    // Gives the product of the lengths and the cosine between the two.
    float Dot(const NiPoint3& a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }

    // Gives a vector at right angles to both.
    NiPoint3 Cross(const NiPoint3& a_rhs) const
    {
        return NiPoint3(y * a_rhs.z - z * a_rhs.y, z * a_rhs.x - x * a_rhs.z, x * a_rhs.y - y * a_rhs.x);
    }

    // Gives the squared length.
    float SqrLength() const { return Dot(*this); }

    // Gives the length.
    float Length() const { return std::sqrt(SqrLength()); }

    // Gives the vector the length one, or makes it zero when it is too short to have a direction. Returns the old length.
    float Unitize()
    {
        const float length = Length();
        if (length > 1e-6f) {
            const float scale = 1.0f / length;
            x *= scale;
            y *= scale;
            z *= scale;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
        return length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Gives the squared distance between two points.
inline float GetSquaredDistance(NiPoint3 a_from, NiPoint3 a_to) { return (a_from - a_to).SqrLength(); }

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// A point on the ground plane.
struct NiPoint2
{
    // Builds a point from its components.
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    // Leaves out the height of a point.
    explicit NiPoint2(const NiPoint3& a_point) : x(a_point.x), y(a_point.y) {}

    // Subtracts component by component.
    NiPoint2 operator-(const NiPoint2& a_rhs) const { return NiPoint2(x - a_rhs.x, y - a_rhs.y); }

    // Gives the product of the lengths and the cosine between the two.
    float Dot(const NiPoint2& a_rhs) const { return x * a_rhs.x + y * a_rhs.y; }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

// Tells whether two line segments on the ground plane cross.
bool Find2DIntersection(const NiPoint2& a_p0, const NiPoint2& a_p1, const NiPoint2& a_q0, const NiPoint2& a_q1);  // callee at 0x11facd0

// Turns a height into the units cover is measured in, sixteen game units each and at most fifteen.
std::uint32_t GetCoverLevel(float a_value, bool a_useFloor, bool a_roundNearest);  // callee at 0x11fe480

struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// One triangle. The upper half of the flags tells what cover the first two edges give, six bits for each.
struct BSNavmeshTriangle
{
    static constexpr std::uint32_t kCoverEdgeCount = 2;
    static constexpr std::int32_t  kCoverShift = 16;
    static constexpr std::int32_t  kCoverBitsPerEdge = 6;
    static constexpr std::uint32_t kCoverHeightMask = 0xF;
    static constexpr std::uint32_t kCoverLeftOpen = 1 << 4;
    static constexpr std::uint32_t kCoverRightOpen = 1 << 5;
    // Cover heights, in units of sixteen game units each.
    static constexpr std::uint16_t kLowCover = 2;
    static constexpr std::uint16_t kCrouchCover = 4;
    // Every cover bit of both edges but the lowest height bit.
    static constexpr std::uint32_t kAnyCover = 0x0FBE0000;

    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// The two ends of a triangle's edge.
struct VertexPair
{
    const NiPoint3* first;   // 00
    const NiPoint3* second;  // 08
};

// A walkable surface made of triangles.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    VertexPair     GetEdgeVertexPair(std::uint16_t a_triangle, std::int32_t a_corner) const;  // callee at 0x11df780
    BSNavmeshInfo* GetNavMeshInfo() const;                                                   // callee at 0x11deea0
    NiPoint3       GetNormal(std::uint16_t a_triangle) const;                           // callee at 0x11e2320

    // The mean of the three corners of a triangle.
    NiPoint3 GetTriangleCenter(std::uint16_t a_triangle) const
    {
        const BSNavmeshTriangle& corners = triangles[a_triangle];
        const NiPoint3& first = vertices.data()[corners.vertices[0]].location;
        const NiPoint3& second = vertices.data()[corners.vertices[1]].location;
        const NiPoint3& third = vertices.data()[corners.vertices[2]].location;
        NiPoint3 center;
        center.x = (first.x + second.x + third.x) * 0.333333f;
        center.y = (first.y + second.y + third.y) * 0.333333f;
        center.z = (first.z + second.z + third.z) * 0.333333f;
        return center;
    }

    std::uint32_t               unk00C;           // 00C
    BSTArray<BSNavmeshVertex>   vertices;         // 010
    BSTArray<BSNavmeshTriangle> triangles;        // 028
    BSTArray<void*>             extraEdgeInfo;    // 040
    BSTArray<void*>             doorPortals;      // 058
    BSTArray<void*>             closedDoors;      // 070
    BSTArray<std::uint16_t>     coverArray;       // 088
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, coverArray) == 0x88, "BSNavmesh::coverArray offset");

class BSPathingCell;

// A place in the world and, once worked out, the navmesh triangle it lies on.
class BSPathingLocation
{
public:
    BSPathingLocation(const NiPoint3& a_location, BSNavmeshInfo* a_navMeshInfo, std::uint16_t a_triangle);  // callee at 0x11b6900
    BSPathingLocation(const BSPathingLocation& a_rhs);                                                       // callee at 0x11b6600
    ~BSPathingLocation();                                                                                    // callee at 0x11b6ab0

    NiPoint3                  location;          // 00
    std::uint32_t             unk0C;             // 0C
    BSNavmeshInfo*            navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>* navMeshInfoArray;  // 18
    BSPathingCell*            pathingCell;       // 20
    std::uint16_t             triangle;          // 28
    std::uint8_t              flags;             // 2A
    std::uint8_t              clientData;        // 2B
    std::uint32_t             unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A place where an actor can take cover behind an edge of a navmesh triangle.
class PathingCoverLocation : public BSPathingLocation
{
public:
    PathingCoverLocation(const NiPoint3& a_location, BSNavmeshInfo* a_navMeshInfo, std::uint16_t a_triangle);  // callee at 0x4f46a0
    virtual ~PathingCoverLocation() {}                                                                         // 00

    void SetCoverData(std::uint16_t a_cover, std::uint16_t a_stand, std::uint16_t a_crouch, bool a_left, bool a_right, std::uint8_t a_edge);  // callee at 0x4f4900

    NiPoint3     LeftVertex;         // 38
    NiPoint3     RightVertex;        // 44
    NiPoint3     EdgeDirection;      // 50
    std::uint8_t cCoverHeight;       // 5C
    bool         bStandCover;        // 5D
    bool         bHigherThanCrouch;  // 5E
    bool         bLeftEdgeOpen;      // 5F
    bool         bRightEdgeOpen;     // 60
    std::uint8_t cEdge;              // 61
    std::uint8_t cState;             // 62
};
static_assert(sizeof(PathingCoverLocation) == 0x68, "PathingCoverLocation size");

// Asks for the places near a point where an actor can take cover.
class PathingRequestCover : public BSIntrusiveRefCounted
{
public:
    virtual ~PathingRequestCover();  // 00

    // The direction whose places count as farther; zero when there is none.
    const NiPoint3& GetAvoidDirection() const { return avoidDirection; }

    BSPathingLocation startLocation;       // 010
    std::uint32_t     unk040[0x20];        // 040
    float             actorRadius;         // 0C0
    float             actorHeight;         // 0C4
    std::uint32_t     unk0C8[0xE];         // 0C8
    NiPoint3          threatPosition;      // 100
    float             searchRadius;        // 10C
    float             sneakingHeight;      // 110
    float             coverHeightTolerance;  // 114
    std::uint32_t     maxCoverPoints;      // 118
    bool              canSneak;            // 11C
    bool              anySide;             // 11D
    bool              towardThreat;        // 11E
    bool              farthestFirst;       // 11F
    bool              measureFromThreat;   // 120
    bool              standCoverOnly;      // 121
    NiPoint3          avoidDirection;      // 124
    NiPoint3          searchOrigin;        // 130
};
static_assert(offsetof(PathingRequestCover, startLocation) == 0x10, "PathingRequestCover::startLocation offset");
static_assert(offsetof(PathingRequestCover, actorRadius) == 0xC0, "PathingRequestCover::actorRadius offset");
static_assert(offsetof(PathingRequestCover, threatPosition) == 0x100, "PathingRequestCover::threatPosition offset");
static_assert(offsetof(PathingRequestCover, searchOrigin) == 0x130, "PathingRequestCover::searchOrigin offset");
static_assert(sizeof(PathingRequestCover) == 0x140, "PathingRequestCover size");

// Finds the cells and navmeshes near a location. The slots after 07 are left out.
class BSPathingCellManager
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void FindConnectedNavmeshesForLocation5(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut);  // 07
};
static_assert(sizeof(BSPathingCellManager) == 0x8, "BSPathingCellManager size");

// The part of the path search that does not know the game.
class BSPathing
{
public:
    virtual ~BSPathing();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BSPathing) == 0x18, "BSPathing size");

// The game's path search. Partial view.
class Pathing : public BSPathing, public BSPathingCellManager
{
public:
    std::uint32_t GetCoverPoints(const BSTSmartPointer<PathingRequestCover>& a_request, BSScrapArray<PathingCoverLocation>& a_coverPoints);  // compared: 0x4d8cc0
};
