// Source exposure: mixed (the pinned image listing; the public siblings momusdigital/f4_decomp and momusdigital/f3_decomp and momusdigital/fnv_decomp and the sibling fo4-private, by way of the solved headers named below, one momusdigital/f4_decomp file read directly; community declarations; CrashLogger PDB names; run-time type information; symbol file tesv-2013-map, for two names).
// Code origin: reconstructed from the pinned image listing except for the adapted bodies listed below. Names are labelled in the unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views of the shared types, so that the unit needs no other header.
// Adapted bodies: Unitize in the source follows NiPoint3::Unitize in gamebryo/nimain/NiPoint3_f23b90.h. The NiPoint3 members follow gamebryo/nimain/NiPoint3_f23b90.h (which adapts NiPoint3 from momusdigital/f4_decomp@ac7151ed, CC0-1.0, and CommonLibSSE-NG@b93280e, MIT), except operator- builds its result directly and operator+ is a free operator with the left side by value, as operator* is in skyrim_shared/pathfinding/Pathing_11bda50.h; the array classes follow bscore/BSScrapArray.h, with ConstructItems, DestructItems and Add from bscore/BSTArray_ce0a20.h (adapted there from fo4-private@1b765c70, author-permission); BSFastNavmeshTriHandle::BSFastNavmeshTriHandle and the way the four handle and location types derive from each other follow f4g_1424ce600.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424ce600.cpp:63 (BSFastNavmeshTriHandle, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of bscore/BSTArray_ce0a20.h; author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (BSTArray::ConstructItems, by way of bscore/BSTArray_ce0a20.h; author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (BSTArray::DestructItems, by way of bscore/BSTArray_ce0a20.h; author-permission)
// Resemblance: bodies found by the origin check after drafting, not opened for this file, reached only by way of the solved headers named above: CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) src/RE/N/NiPoint3.cpp:33 (NiPoint3::operator-), src/RE/N/NiPoint3.cpp:58 (NiPoint3::operator+=), src/RE/N/NiPoint3.cpp:66 (NiPoint3::operator-=), src/RE/N/NiPoint3.cpp:90 (NiPoint3::operator*=), src/RE/N/NiPoint3.cpp:43 (NiPoint3::operator*), src/RE/N/NiPoint3.cpp:134 (NiPoint3::SqrLength)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:10538 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:113 resembles NiPoint3::operator-= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:162 resembles BSScrapArray::BSScrapArray (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:216 resembles BSScrapArray::DestructItems (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e1e530.cpp:113 resembles BSScrapArray::~BSScrapArray (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:213 resembles BSFastNavmeshTriHandle::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_c_o2.cpp:853 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_2_f2_mnipoint3ops-nipoint3.cpp:96 resembles BSNavmesh::GetCenter (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_f2.cpp:62 resembles NiPoint3::operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_9_f5_mbsscraparray-bstarray-nipoint2-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:72 resembles BSScrapArray::ConstructItems (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/audio/impactmixer_ob1_variant.cpp:682 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// x, y, z, SqrLength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator, BSTArrayBase, ScrapHeap, _allocator, _data, _capacity, _size, size, IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted: EXE_RTTI; through bscore/BSIntrusiveRefCounted.h
// BSScrapArray: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name; a class of its own here, as in bscore/BSScrapArray.h
// BSTArrayAllocatorFunctor: EXE_RTTI
// InitialReserve, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Add, AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); by way of bscore/BSTArray_ce0a20.h
// ConstructItems, DestructItems: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission); as in bscore/BSTArray_ce0a20.h
// The source labels the four fast navmesh types.
// GetCenter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name, as in skyrim_shared/pathfinding/BSNavmeshRaycast.h
// navMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// triangle, edge, location: GUESS(low); the sibling file spells these members differently
// Pathing: STANDIN EXE_RTTI; partial view, its bases and members are left out
// BSNavmesh, BSNavmeshTriangle, vertices, triangles, QNavmeshID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NavmeshArray: GUESS(low) STANDIN; as in skyrim_shared/pathfinding/BSNavmeshRaycast.h
// BSNavmesh::Function11df7f0, BSNavmesh::Function11e2320: GUESS(low); named after their addresses, as in skyrim_shared/pathfinding/BSNavmeshRaycast.h and BSPathingLocation.h
// NavmeshEdgePoints11bfa50, AddPoint: GUESS(low) STANDIN; the function has another view in unmapped/support/PathPointList11c13e0.h
// EdgeSweep11bfa50, start, direction, side, radius, Function11c7960: GUESS(low) STANDIN
// Pathing::Function11bfa50, data, GetVertex, kNoRoom, kOneThird, storage, flags, unk0C and the parameters and local variables without a label above: GUESS(low)
#pragma once

#include <new>
#include "../../bscore/BSIntrusiveRefCounted.h"

// The square root of the C library.
extern "C" float sqrtf(float a_value);

// A point or a direction in the world.
class NiPoint3
{
public:
    // Leaves the members unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3& operator+=(const NiPoint3& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    NiPoint3& operator-=(const NiPoint3& a_other)
    {
        x -= a_other.x;
        y -= a_other.y;
        z -= a_other.z;
        return *this;
    }

    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    // One vector less another, and two vectors together.
    NiPoint3 operator-(const NiPoint3& a_other) const { return NiPoint3(x - a_other.x, y - a_other.y, z - a_other.z); }
    friend NiPoint3 operator+(NiPoint3 a_left, const NiPoint3& a_right)
    {
        return NiPoint3(a_left.x + a_right.x, a_left.y + a_right.y, a_left.z + a_right.z);
    }

    // The point scaled by a number, from either side.
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    friend NiPoint3 operator*(float a_scale, const NiPoint3& a_point)
    {
        NiPoint3 scaled(a_point);
        scaled *= a_scale;
        return scaled;
    }

    // The square of the length.
    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class ScrapHeap;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*   _allocator;  // 00
    void*        _data;       // 08
    unsigned int _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an engine array and the growth step.
class BSTArrayBase
{
public:
    // The index that stands for "no room".
    static constexpr unsigned int kNoRoom = 0xFFFFFFFF;

    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(unsigned int a_num, unsigned int a_elemSize) const = 0;  // 00
        virtual bool Reallocate(unsigned int a_minNewSizeInItems, unsigned int a_frontCopyCount, unsigned int a_shiftCount,
            unsigned int a_backCopyCount, unsigned int a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                                  // 02
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(const IAllocatorFunctor& a_functor, unsigned int a_room, unsigned int a_elemSize);                // callee at 0xce09f0
    unsigned int AddUninitialized(const IAllocatorFunctor& a_functor, unsigned int a_capacity, unsigned int a_elemSize);  // callee at 0xce0a20

    // How many elements the array holds.
    unsigned int size() const { return _size; }

    unsigned int _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(unsigned int a_num, unsigned int a_elemSize) const override;  // 00
    bool Reallocate(unsigned int a_minNewSizeInItems, unsigned int a_frontCopyCount, unsigned int a_shiftCount,
        unsigned int a_backCopyCount, unsigned int a_elemSize) const override;  // 01
    void Deallocate() const override;                                          // 02

    Allocator* storage;  // 08
};

// An engine array on a scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty with room for a number of elements.
    explicit BSScrapArray(unsigned int a_room) { InitialReserve(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), a_room, sizeof(T)); }

    // Destroys the elements, then gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            DestructItems(0, _size);
            Deallocate();
            _size = 0;
        }
    }

    // The first element.
    T* data() const { return static_cast<T*>(_data); }

    // One element; the index is not checked.
    T& operator[](unsigned int a_pos) { return data()[a_pos]; }

    // Appends a copy of an element; returns its index, or kNoRoom when there is no room.
    unsigned int Add(const T& a_item)
    {
        const unsigned int index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index != kNoRoom) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

    // Builds copies of an element in raw storage.
    void ConstructItems(unsigned int a_start, unsigned int a_count, const T& a_item)
    {
        T* item = data() + a_start;
        for (unsigned int i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }

    // Destroys elements; their storage stays.
    void DestructItems(unsigned int a_start, unsigned int a_count)
    {
        T* item = data() + a_start;
        for (unsigned int i = 0; i < a_count; ++i) {
            item->~T();
            ++item;
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// An array of a navigation mesh, which is only read here.
template <class T>
class NavmeshArray
{
public:
    // The first element.
    const T* data() const { return _data; }

    T*           _data;      // 00
    unsigned int _capacity;  // 08
    unsigned int unk0C;      // 0C
    unsigned int _size;      // 10
};
static_assert(sizeof(NavmeshArray<void*>) == 0x18, "NavmeshArray size");

// A triangle: its corners, what lies behind its edges, and its marks.
struct BSNavmeshTriangle
{
    unsigned short vertices[3];   // 00
    unsigned short triangles[3];  // 06
    unsigned int flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// A navigation mesh. Partial view: what follows the triangles is left out.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    // One third, to the six digits that the image has.
    static constexpr float kOneThird = 0.333333f;

    virtual ~BSNavmesh();                    // 00
    virtual unsigned int QNavmeshID() = 0;  // 01

    // Gives the two ends of an edge; false when there is no such edge.
    bool Function11df7f0(unsigned short a_triangle, int a_edge, NiPoint3& a_start, NiPoint3& a_end) const;  // callee at 0x11df7f0

    // The unit normal of a triangle.
    NiPoint3 Function11e2320(unsigned short a_triangle) const;  // callee at 0x11e2320

    // The place of a vertex.
    NiPoint3 GetVertex(unsigned short a_vertex) const { return vertices.data()[a_vertex]; }

    // The middle of a triangle.
    NiPoint3 GetCenter(unsigned short a_triangle) const
    {
        const BSNavmeshTriangle& corners = triangles.data()[a_triangle];
        NiPoint3 center = GetVertex(corners.vertices[0]);
        center += GetVertex(corners.vertices[1]);
        center += GetVertex(corners.vertices[2]);
        center *= kOneThird;
        return center;
    }

    unsigned int                    unk0C;      // 0C
    NavmeshArray<NiPoint3>          vertices;   // 10
    NavmeshArray<BSNavmeshTriangle> triangles;  // 28
};
static_assert(sizeof(BSNavmesh) == 0x40, "BSNavmesh view size");

// A triangle of a navmesh; the gap after its number is only padding.
struct BSFastNavmeshTriHandle
{
    // Names no triangle yet.
    BSFastNavmeshTriHandle() {}

    // Copies member by member.
    BSFastNavmeshTriHandle(const BSFastNavmeshTriHandle& a_rhs) : navMesh(a_rhs.navMesh), triangle(a_rhs.triangle) {}

    // Copies member by member.
    BSFastNavmeshTriHandle& operator=(const BSFastNavmeshTriHandle& a_rhs)
    {
        navMesh = a_rhs.navMesh;
        triangle = a_rhs.triangle;
        return *this;
    }

    BSNavmesh*    navMesh;   // 00
    unsigned short triangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriHandle) == 0x10, "BSFastNavmeshTriHandle size");

// A point on a triangle.
struct BSFastNavmeshTriLocation : public BSFastNavmeshTriHandle
{
    NiPoint3 location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// An edge of a triangle.
struct BSFastNavmeshEdgeHandle : public BSFastNavmeshTriHandle
{
    int edge;  // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// A point on an edge.
struct BSFastNavmeshEdgeLocation : public BSFastNavmeshEdgeHandle
{
    // Starts at the origin, on no edge.
    BSFastNavmeshEdgeLocation() : location(0.0f, 0.0f, 0.0f) {}

    // A given point of a given edge.
    BSFastNavmeshEdgeLocation(BSFastNavmeshEdgeHandle a_edge, NiPoint3 a_location) : BSFastNavmeshEdgeHandle(a_edge), location(a_location) {}

    NiPoint3 location;  // 18
};
static_assert(sizeof(BSFastNavmeshEdgeLocation) == 0x28, "BSFastNavmeshEdgeLocation size");

// guess: looks from a place next to an edge for room of a given radius beside it.
struct EdgeSweep11bfa50
{
    // Keeps what stays the same for every place that is tried.
    EdgeSweep11bfa50(const NiPoint3& a_direction, const NiPoint3& a_side, float a_radius) : direction(a_direction), side(a_side), radius(a_radius) {}

    // guess: tells whether there is room and gives the place found.
    bool Function11c7960(BSFastNavmeshEdgeLocation& a_result);  // callee at 0x11c7960

    BSFastNavmeshEdgeLocation start;      // 00
    NiPoint3                  direction;  // 28
    NiPoint3                  side;       // 34
    float                     radius;     // 40
};
static_assert(sizeof(EdgeSweep11bfa50) == 0x48, "EdgeSweep11bfa50 size");

// Places next to an edge.
class NavmeshEdgePoints11bfa50 : public BSScrapArray<BSFastNavmeshEdgeLocation>
{
public:
    // Starts out empty with room for a number of places.
    explicit NavmeshEdgePoints11bfa50(unsigned int a_room) : BSScrapArray<BSFastNavmeshEdgeLocation>(a_room) {}

    // Appends the place at a point of an edge; returns its index, or kNoRoom when there is no room.
    unsigned int AddPoint(BSFastNavmeshEdgeHandle a_edge, NiPoint3 a_point)  // callee at 0x11c13e0
    {
        return Add(BSFastNavmeshEdgeLocation(a_edge, a_point));
    }
};

// The path search of the game.
class Pathing
{
public:
    // guess: finds a place along an edge with room for a mover, as near as possible to a given part of the way along it.
    bool Function11bfa50(const BSFastNavmeshEdgeHandle& a_edge, float a_fraction, float a_radius, BSFastNavmeshTriLocation& a_result);  // compared: 0x11bfa50
};
