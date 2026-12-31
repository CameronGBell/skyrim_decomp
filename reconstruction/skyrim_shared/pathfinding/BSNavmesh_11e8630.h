// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; community headers; permitted sibling game code (fo4-private) and names of the 2013 symbol map (tesv-2013-map), both through the merged bscore/BSTArray_ce0a20.h; sibling source f4_decomp, for names and cited resemblances).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshObstacleData, BSPathing: EXE_RTTI STANDIN; partial views
// FindTriangleForLocationFilter, FindTriangleForLocationFilterCheckDeltaZ: EXE_RTTI
// BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, BSNavmeshTriangle::triangleFlags: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; triangleFlags also covers the traversal flags that follow it
// BSNavmesh::vertices, BSNavmesh::triangles, BSNavmesh::meshGrid, FindTriangleForLocationFilter::IsValidTri: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshGrid, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin: CRASHLOGGER_PDB(59818@2026.10.24)
// gridBoundsMax, gridData, kOverlapping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsPointInBox: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names the merged BSNavmesh_11e43d0.h and FreeFunction_11f27c0.h use
// BSPathing::BoxesOverlap, g_pathing31ec8d8: GUESS(low); the names the merged Pathing_11bc2c0.h and BSNavmesh_11e43d0.h use
// g_pointOrigin331c458: GUESS(low); the name the merged gamebryo/nimain/NiPoint3_f23b90.h uses
// NavmeshBox11e8630, min, max: STANDIN GUESS(low)
// NavmeshRotation11e8630, RotateBack, entry, operator*: STANDIN GUESS(low); NiMatrix3 as far as it is used here
// BSNavmeshObstacleData::WorldHeight, center, orientation, localBox, worldBox, unk10, unk2C: GUESS(low)
// BSNavmesh::FindTrianglesInObstacle, BSNavmesh::TestTriangle, BSNavmesh::TriangleCenter, unk00, unk40: GUESS(low)
// BSNavmeshGrid::Cell, BSNavmeshGrid::ClampIndex, BSNavmeshGrid::FindCell, BSNavmeshGrid::GetCell: GUESS(low)
// BSNavmeshTriangle::IsOverlapping, BSNavmeshTriangle::QVertex, kThird: GUESS(low)
// FindCrossing11fb320, g_maxDeltaUp20d4d68, g_maxDeltaDown20d4d80, the parameters and the local variables: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI STANDIN; partial views, as in the merged bscore/BSTArray_ce0a20.h
// BSTArray::Add, BSTArrayBase::AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArray::Find, BSTArray::ConstructItems, BSTArrayBase::QSize: SYMBOLS(tesv-2013-map)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::QItems, kNoIndex, iSize, iAllocSize, pBuffer, pAllocator: GUESS(low)
// NiRefObject, NiPointer, _refCount, _ptr, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, as in the merged gamebryo/nimain/NiPointer.h
// unk0C: GUESS(low)
// NiPoint3: from the included header, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:158 resembles BSTArray::QItems (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405e0950.cpp:185 resembles BSTArray::QItems (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_f_f4_mbstarray.cpp:80 resembles BSTArray::Add (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_o2.cpp:409 resembles BSTArray::ConstructItems (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427388f0.cpp:144 resembles BSTArray::Find (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 and BSTArray::ConstructItems from src/BSCore/BSTArray.h:427 there (author-permission), both through the merged bscore/BSTArray_ce0a20.h
// maxDeltaDown, maxDeltaUp: GUESS(low)
#pragma once

#include "unmapped/support/NiPoint3_11ec460.h"

extern "C" float floorf(float a_value);  // C runtime

// Partial view of the base of reference-counted objects.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    unsigned int _refCount;  // 08
    unsigned int unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Partial view of a smart pointer; this unit only reads through it.
template <class T>
class NiPointer
{
public:
    T* operator->() const noexcept { return _ptr; }

    T* _ptr;  // 00
};

// The number of elements of an array, and the work that does not depend on the type of the elements.
class BSTArrayBase
{
public:
    // The index that stands for "none".
    static constexpr unsigned int kNoIndex = 0xFFFFFFFF;

    // How the shared work reaches the storage of the array it is done for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(unsigned int a_count, unsigned int a_itemSize) const = 0;
        virtual bool Reallocate(unsigned int a_newCount, unsigned int a_frontCount, unsigned int a_shift, unsigned int a_backCount, unsigned int a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    unsigned int QSize() const { return iSize; }

    // Counts one more element, which is not built yet, and returns its index; kNoIndex without memory.
    unsigned int AddUninitialized(const IAllocatorFunctor& a_allocator, unsigned int a_allocSize, unsigned int a_itemSize);  // callee at 0xce0a20

    unsigned int iSize;  // 00
};

// Partial view of a block of the game's heap.
class BSTArrayHeapAllocator
{
public:
    void* QBuffer() const { return pBuffer; }

    // How many elements fit.
    unsigned int QAllocSize() const { return iAllocSize; }

    void*        pBuffer;     // 00
    unsigned int iAllocSize;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// Forwards the calls of the shared work to one storage.
template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(unsigned int a_count, unsigned int a_itemSize) const override;
    bool Reallocate(unsigned int a_newCount, unsigned int a_frontCount, unsigned int a_shift, unsigned int a_backCount, unsigned int a_itemSize) const override;
    void Deallocate() const override;

    A* pAllocator;  // 08
};

// Partial view of an array of T in the storage A.
template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    T*       QItems() { return static_cast<T*>(this->QBuffer()); }
    const T* QItems() const { return static_cast<const T*>(this->QBuffer()); }

    // Appends a copy of a_item; returns its index, or kNoIndex without memory.
    unsigned int Add(const T& a_item)
    {
        const unsigned int index = this->AddUninitialized(BSTArrayAllocatorFunctor<A>(this), this->QAllocSize(), sizeof(T));
        if (index != BSTArrayBase::kNoIndex) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

    // Fills raw storage with copies of a_item; the elements used here are plain numbers.
    void ConstructItems(unsigned int a_start, unsigned int a_count, const T& a_item)
    {
        T* item = QItems() + a_start;
        for (unsigned int i = 0; i < a_count; ++i) {
            *item = a_item;
            ++item;
        }
    }

    // The index of the first element equal to a_item, or kNoIndex.
    unsigned int Find(const T& a_item) const
    {
        unsigned int       found = BSTArrayBase::kNoIndex;
        const unsigned int size = this->QSize();
        for (unsigned int i = 0; i < size && found == BSTArrayBase::kNoIndex; ++i) {
            if (QItems()[i] == a_item) {
                found = i;
            }
        }
        return found;
    }
};
static_assert(sizeof(BSTArray<void*, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");

// An axis-aligned box.
struct NavmeshBox11e8630
{
    NiPoint3 min;  // 00
    NiPoint3 max;  // 0C
};

// How an obstacle is turned; the columns are the obstacle's own axes.
struct NavmeshRotation11e8630
{
    // Turns a direction of the world into the obstacle's own axes.
    NiPoint3 RotateBack(NiPoint3 a_direction) const
    {
        return NiPoint3(a_direction.x * entry[0][0] + a_direction.y * entry[1][0] + a_direction.z * entry[2][0],
                        a_direction.x * entry[0][1] + a_direction.y * entry[1][1] + a_direction.z * entry[2][1],
                        a_direction.x * entry[0][2] + a_direction.y * entry[1][2] + a_direction.z * entry[2][2]);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NavmeshRotation11e8630) == 0x24, "NavmeshRotation11e8630 size");

// A row vector times the matrix, which is the inverse turn.
inline NiPoint3 operator*(NiPoint3 a_direction, const NavmeshRotation11e8630& a_rotation)
{
    return a_rotation.RotateBack(a_direction);
}

// The box of an obstacle that cuts into a navigation mesh.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    // The height in the world of a point given in the obstacle's own axes.
    float WorldHeight(const NiPoint3& a_local) const
    {
        return a_local.x * orientation.entry[2][0] + a_local.y * orientation.entry[2][1] + a_local.z * orientation.entry[2][2] + center.z;
    }

    unsigned char           unk10[0x10];  // 10
    NiPoint3               center;       // 20
    unsigned char           unk2C[0x14];  // 2C
    NavmeshRotation11e8630 orientation;  // 40
    NavmeshBox11e8630      localBox;     // 64, in the obstacle's own axes
    NavmeshBox11e8630      worldBox;     // 7C
};
static_assert(sizeof(BSNavmeshObstacleData) == 0x98, "BSNavmeshObstacleData size, as far as it is declared");

extern const NiPoint3 g_pointOrigin331c458;  // data at 0x331c458, the zero vector

// How far above and below an obstacle's box a triangle still counts.
extern float g_maxDeltaUp20d4d68;    // data at 0x20d4d68
extern float g_maxDeltaDown20d4d80;  // data at 0x20d4d80

class BSNavmesh;

// Decides whether a triangle found under a point counts.
struct FindTriangleForLocationFilter
{
    virtual ~FindTriangleForLocationFilter() {}  // 00
    virtual bool IsValidTri(const NiPoint3& a_location, const BSNavmesh* a_navmesh, unsigned short a_triangle, const NiPoint3& a_hit) const = 0;  // 01
};

// Accepts a triangle whose height is near enough to the point.
struct FindTriangleForLocationFilterCheckDeltaZ : public FindTriangleForLocationFilter
{
    FindTriangleForLocationFilterCheckDeltaZ(float a_maxDeltaUp, float a_maxDeltaDown) : maxDeltaUp(a_maxDeltaUp), maxDeltaDown(a_maxDeltaDown) {}
    ~FindTriangleForLocationFilterCheckDeltaZ() override {}
    bool IsValidTri(const NiPoint3& a_location, const BSNavmesh* a_navmesh, unsigned short a_triangle, const NiPoint3& a_hit) const override;

    float maxDeltaUp;    // 08
    float maxDeltaDown;  // 0C
};
static_assert(sizeof(FindTriangleForLocationFilterCheckDeltaZ) == 0x10, "FindTriangleForLocationFilterCheckDeltaZ size");

// The pathing system.
class BSPathing
{
public:
    // Tells whether two boxes overlap.
    bool BoxesOverlap(const NiPoint3& a_minA, const NiPoint3& a_maxA, const NiPoint3& a_minB, const NiPoint3& a_maxB) const;  // callee at 0x11bc2c0
};
extern BSPathing* g_pathing31ec8d8;  // data at 0x31ec8d8

// Tells whether a point lies in an obstacle's box.
bool IsPointInBox(const NiPoint3& a_point, const NiPointer<BSNavmeshObstacleData>& a_box, float a_below, float a_above);  // callee at 0x11f27c0

// Finds where two line segments cross.
bool FindCrossing11fb320(const NiPoint3& a_startA, const NiPoint3& a_endA, const NiPoint3& a_startB, const NiPoint3& a_endB, NiPoint3& a_crossing);  // callee at 0x11fb320

// One triangle entry in a navigation mesh.
struct BSNavmeshTriangle
{
    // The bit of a triangle that lies over another one.
    static constexpr unsigned int kOverlapping = 5;

    // Tells whether the triangle lies over another one.
    bool IsOverlapping() const { return ((triangleFlags >> kOverlapping) & 1) != 0; }

    // The vertex number of one corner.
    unsigned short QVertex(unsigned int a_corner) const { return vertices[a_corner]; }

    unsigned short vertices[3];    // 00
    unsigned short triangles[3];   // 06
    unsigned int triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// Sorts the triangles of a mesh into the squares of a grid.
class BSNavmeshGrid
{
public:
    using Cell = BSTArray<unsigned short, BSTArrayHeapAllocator>;

    // The row or column number of a place, kept inside the grid.
    int ClampIndex(float a_place) const
    {
        const int index = static_cast<int>(floorf(a_place));
        const int last = static_cast<int>(gridSize) - 1;
        if (index > last) {
            return last;
        }
        return index < 0 ? 0 : index;
    }

    // The square that a point falls into, or the nearest one.
    void FindCell(const NiPoint3& a_point, unsigned int& a_column, unsigned int& a_row) const
    {
        const float x = a_point.x - gridBoundsMin.x;
        const float y = a_point.y - gridBoundsMin.y;
        const float column = 1.0f / columnSectionLen * x;
        const float row = 1.0f / rowSectionLen * y;
        a_column = ClampIndex(column);
        a_row = ClampIndex(row);
    }

    // The triangles of one square.
    const Cell* GetCell(unsigned int a_column, unsigned int a_row) const { return &gridData[a_row * gridSize + a_column]; }

    unsigned int gridSize;          // 00
    float         columnSectionLen;  // 04
    float         rowSectionLen;     // 08
    NiPoint3      gridBoundsMin;     // 0C
    NiPoint3      gridBoundsMax;     // 18
    Cell*         gridData;          // 28
};
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");

// A navigation mesh, up to its grid.
class BSNavmesh
{
public:
    // Lists the triangles that an obstacle's box, widened by a margin, touches.
    void FindTrianglesInObstacle(const NiPointer<BSNavmeshObstacleData>& a_obstacle, const NiPoint3& a_margin, BSTArray<unsigned short, BSTArrayHeapAllocator>& a_triangles) const;  // compared: 0x11e8630

    // Tests whether a location lies over a triangle that the filter accepts.
    bool TestTriangle(unsigned short a_triangle, const NiPoint3& a_location, const FindTriangleForLocationFilter& a_filter, float& a_distance) const;  // callee at 0x11e38d0

    // The middle of a triangle.
    NiPoint3 TriangleCenter(unsigned short a_triangle) const
    {
        constexpr float kThird = 0.333333f;

        const BSNavmeshTriangle& triangle = triangles.QItems()[a_triangle];
        const NiPoint3* const    corners = vertices.QItems();
        NiPoint3                 middle = corners[triangle.QVertex(0)];
        middle += corners[triangle.QVertex(1)];
        middle += corners[triangle.QVertex(2)];
        middle *= kThird;
        return middle;
    }

    unsigned long long                                      unk00[2];   // 00
    BSTArray<NiPoint3, BSTArrayHeapAllocator>          vertices;   // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator> triangles;  // 28
    unsigned long long                                      unk40[12];  // 40
    BSNavmeshGrid                                      meshGrid;   // A0
};
static_assert(sizeof(BSNavmesh) == 0xD0, "BSNavmesh size, as far as it is declared");
