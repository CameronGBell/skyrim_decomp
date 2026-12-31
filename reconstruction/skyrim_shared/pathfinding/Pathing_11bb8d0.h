// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose functions cited in Pathing.h count as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers and the solved units named below).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: GetEdgeExtraInfo has the body of the one in the solved unit BSNavmesh_11dfdd0.h, GetCenter and GetMiddle share that of GetCenter in Pathing_11b9630.h; the constructor, the destructor and Acquire of NavMeshHolder_11bb8d0 follow BSTSmartPointer and BSTSmartPointerIntrusiveRefCount of bscore/BSTSmartPointer_194880.h, which names their sources (MIT; CC0-1.0); data, operator[], clear, the constructor and the destructor of ScrapArray_11bb8d0 follow BSScrapArray of bscore/BSScrapArray.h, which names its sources (MIT; CC0-1.0)
// BSNavmesh_11bb8d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmesh of BSPathingLocation.h with the three arrays that follow its count
// BSNavmeshTriangle_11bb8d0, BSNavmeshEdgeExtraInfo_11bb8d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in BSNavmesh_11dfdd0.h
// GetMatchingEdge, vertices, triangles, triangle, extraEdgeInfo, type, otherMeshID, edgeIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// GetEdgeVertexPair, first, second: GUESS(low); as in the solved unit BSNavmesh_11df780.h
// BSPathingLOSMap_11bb8d0: STANDIN GUESS(low); the map of Pathing_11bb650.h with the two functions used here
// NavMeshHolder_11bb8d0: STANDIN GUESS(low); a counted pointer like BSTSmartPointer, the shared one stays as it is for its other users; NavMeshHolder_11b9630 of Pathing_11b9630.h is the same idea
// operator->: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in BSTSmartPointer
// VertexPair_11bb8d0, TriangleValue_11bb8d0, Append, index, value: GUESS(low)
// ScrapArray_11bb8d0: STANDIN GUESS(low); BSScrapArray of bscore/BSScrapArray.h, whose constructor differs; the shared one stays as it is for its other users
// operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in BSScrapArray
// Function12030f0, Function1203110, Function11faea0, g_zeroPoint331c458: GUESS(low); as in the merged units that use them
// GetEdgeExtraInfo, GetCenter, HasNeighbour, CountNeighbours, GetTriangleCount, GetVisibility, SetVisibility, IsUnknown, IsSkipped, IsBlocking, GetMiddle, GetMapCenter, flags: GUESS(low)
// kEdgeCount, kNoNeighbour, kSkippedShift, kTypeBlocking, kOneThird, kNoEdge, kMostSeen, kMostUnseen: GUESS(low)
// a_x, a_y, a_triangle, a_edge, a_ignoredEdge, a_start, a_end, a_intersectionOut, a_otherMesh, a_otherTriangle, a_otherEdge, a_navMeshID, a_index, a_value, a_room, a_item, a_navMesh, a_object, a_first, a_second, a_third, a_firstStart, a_firstEnd, a_secondStart, a_secondEnd, a_result: GUESS(low)
// corners, third, center, count, functor, info, held, i: GUESS(low)
// FindInterectingEdge: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Acquire: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavMeshHolder_11bb8d0::_ptr, get, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint2_11bb8d0, x, y, a_deallocate, a_pos, clear, item: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

#include "Pathing.h"
#include "Pathing_11bb650.h"

// A point seen from above.
struct NiPoint2_11bb8d0
{
    // Leaves the coordinates unset.
    NiPoint2_11bb8d0() {}

    // Builds a point from its components.
    NiPoint2_11bb8d0(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2_11bb8d0) == 0x8, "NiPoint2_11bb8d0 size");

// The two corners at the ends of an edge.
struct VertexPair_11bb8d0
{
    const NiPoint3* first;   // 00
    const NiPoint3* second;  // 08
};
static_assert(sizeof(VertexPair_11bb8d0) == 0x10, "VertexPair_11bb8d0 size");

// A triangle: its corners, what lies behind its edges, and its marks. The lowest three marks tell which edges have extra
// information; the neighbour entry of such an edge is the index of that information.
struct BSNavmeshTriangle_11bb8d0
{
    static constexpr std::int32_t  kEdgeCount = 3;
    static constexpr std::uint16_t kNoNeighbour = 0xFFFF;
    static constexpr std::uint32_t kSkippedShift = 5;

    // guess: tells whether the triangle takes no part in the visibility.
    bool IsSkipped() const { return ((flags >> kSkippedShift) & 1) != 0; }

    std::uint16_t vertices[kEdgeCount];   // 00
    std::uint16_t triangles[kEdgeCount];  // 06
    std::uint32_t flags;                  // 0C
};
static_assert(sizeof(BSNavmeshTriangle_11bb8d0) == 0x10, "BSNavmeshTriangle_11bb8d0 size");

// What is known of an edge besides its two corners.
struct BSNavmeshEdgeExtraInfo_11bb8d0
{
    // guess: the kind of edge that sight does not pass.
    static constexpr std::int32_t kTypeBlocking = 1;

    // guess: tells whether sight ends at the edge.
    bool IsBlocking() const { return type == kTypeBlocking; }

    std::int32_t  type;         // 00
    std::uint32_t otherMeshID;  // 04
    std::uint16_t triangle;     // 08
    std::int8_t   edgeIndex;    // 0A
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo_11bb8d0) == 0xC, "BSNavmeshEdgeExtraInfo_11bb8d0 size");

// A navmesh with its corners, triangles and edge information. Partial view: what follows them is left out.
class BSNavmesh_11bb8d0 : public BSNavmesh
{
public:
    // One third, to the six digits that the image has.
    static constexpr float kOneThird = 0.333333f;
    // Stands for no edge.
    static constexpr std::int32_t kNoEdge = -1;

    // How many triangles the navmesh has.
    std::uint32_t GetTriangleCount() const { return triangles.size(); }

    // The point in the middle of three.
    static NiPoint3 GetMiddle(NiPoint3 a_first, NiPoint3 a_second, NiPoint3 a_third)
    {
        NiPoint3 center;
        center.x = (a_first.x + a_second.x + a_third.x) * kOneThird;
        center.y = (a_first.y + a_second.y + a_third.y) * kOneThird;
        center.z = (a_first.z + a_second.z + a_third.z) * kOneThird;
        return center;
    }

    // The middle of a triangle.
    NiPoint3 GetCenter(std::uint16_t a_triangle) const
    {
        const BSNavmeshTriangle_11bb8d0& corners = triangles.data()[a_triangle];
        const NiPoint3 first = vertices.data()[corners.vertices[0]];
        const NiPoint3 second = vertices.data()[corners.vertices[1]];
        const NiPoint3 third = vertices.data()[corners.vertices[2]];
        return GetMiddle(first, second, third);
    }

    // Tells whether an edge of a triangle leads on to something.
    bool HasNeighbour(std::uint16_t a_triangle, std::uint16_t a_edge) const
    {
        return triangles.data()[a_triangle].triangles[a_edge] != BSNavmeshTriangle_11bb8d0::kNoNeighbour;
    }

    // How many edges of a triangle lead on to something. The image also has this body on its own, at 0x11c70b0.
    std::int8_t CountNeighbours(std::uint16_t a_triangle) const
    {
        std::uint8_t count = 0;
        for (std::uint16_t i = 0; i < BSNavmeshTriangle_11bb8d0::kEdgeCount; ++i) {
            if (HasNeighbour(a_triangle, i)) {
                ++count;
            }
        }
        return count;
    }

    // The extra information of an edge, or null when it has none.
    const BSNavmeshEdgeExtraInfo_11bb8d0* GetEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge) const
    {
        const BSNavmeshEdgeExtraInfo_11bb8d0* info = nullptr;
        if (a_edge >= 0 && a_edge <= 2) {
            if (triangles.data()[a_triangle].flags & (1 << a_edge)) {
                const std::uint32_t index = triangles.data()[a_triangle].triangles[a_edge];
                if (index < extraEdgeInfo.size()) {
                    info = &extraEdgeInfo.data()[index];
                }
            }
        }
        return info;
    }

    // Finds the edge, other than the ignored one, through which a line leaves a triangle, and where; kNoEdge when there is none.
    std::int32_t FindInterectingEdge(std::uint16_t a_triangle, std::int32_t a_ignoredEdge, const NiPoint2_11bb8d0& a_start,
        const NiPoint2_11bb8d0& a_end, NiPoint2_11bb8d0* a_intersectionOut) const;  // callee at 0x11e5120

    // Finds an edge as seen from the triangle on its other side and tells whether there is one.
    bool GetMatchingEdge(std::uint16_t a_triangle, std::int32_t a_edge, BSNavmesh_11bb8d0** a_otherMesh, std::uint16_t* a_otherTriangle,
        std::int32_t* a_otherEdge);  // callee at 0x11dfdd0

    // Gives the corners at the ends of an edge.
    VertexPair_11bb8d0 GetEdgeVertexPair(std::uint16_t a_triangle, std::int32_t a_edge) const;  // callee at 0x11df780

    BSTArray<NiPoint3>                       vertices;       // 10
    BSTArray<BSNavmeshTriangle_11bb8d0>      triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo_11bb8d0> extraEdgeInfo;  // 40
};
static_assert(offsetof(BSNavmesh_11bb8d0, vertices) == 0x10, "BSNavmesh_11bb8d0::vertices offset");
static_assert(offsetof(BSNavmesh_11bb8d0, triangles) == 0x28, "BSNavmesh_11bb8d0::triangles offset");
static_assert(offsetof(BSNavmesh_11bb8d0, extraEdgeInfo) == 0x40, "BSNavmesh_11bb8d0::extraEdgeInfo offset");

// Keeps a navmesh of the map alive while its triangles are looked at.
class NavMeshHolder_11bb8d0
{
public:
    // Takes a reference of its own to the navmesh of another pointer.
    explicit NavMeshHolder_11bb8d0(const BSTSmartPointer<BSNavmesh>& a_navMesh) : _ptr(static_cast<BSNavmesh_11bb8d0*>(a_navMesh.get()))
    {
        Acquire(a_navMesh.get());
    }

    NavMeshHolder_11bb8d0(const NavMeshHolder_11bb8d0&) = delete;
    NavMeshHolder_11bb8d0& operator=(const NavMeshHolder_11bb8d0&) = delete;

    // Gives the reference back; the last holder deletes the navmesh.
    ~NavMeshHolder_11bb8d0()
    {
        BSNavmesh_11bb8d0* const held = _ptr;
        // the count is shared across threads
        if (held && _InterlockedDecrement(&held->_refCount) == 0) {
            delete held;
        }
    }

    // Adds a reference, if there is an object.
    static void Acquire(BSNavmesh* a_object)
    {
        if (a_object) {
            // the count is shared across threads
            _InterlockedIncrement(&a_object->_refCount);
        }
    }

    BSNavmesh_11bb8d0* get() const { return _ptr; }
    BSNavmesh_11bb8d0* operator->() const { return _ptr; }

    BSNavmesh_11bb8d0* _ptr;  // 00
};
static_assert(sizeof(NavMeshHolder_11bb8d0) == 0x8, "NavMeshHolder_11bb8d0 size");

// The visibility map with the two functions used here.
class BSPathingLOSMap_11bb8d0 : public BSPathingLOSMap_11bb650
{
public:
    // The values at which a better one is no longer looked for: a triangle has three edges.
    static constexpr std::int8_t kMostSeen = 3;
    static constexpr std::int8_t kMostUnseen = -3;

    // Finds the place where the triangles of a navmesh start; false when the map does not have the navmesh.
    bool Function12030f0(std::uint32_t a_navMeshID, std::uint32_t& a_start) const;  // callee at 0x12030f0

    // The middle of the area that the map covers.
    NiPoint3 GetMapCenter() const { return center; }

    // The value of the triangle at a place in the map.
    std::int8_t GetVisibility(std::uint32_t a_index) const { return visibility[a_index]; }

    // Tells whether the triangle at a place in the map has no value yet.
    bool IsUnknown(std::uint32_t a_index) const { return GetVisibility(a_index) == kVisibilityUnknown; }

    // Changes the value of the triangle at a place in the map.
    void SetVisibility(std::uint32_t a_index, std::int8_t a_value) { visibility[a_index] = a_value; }

    // Makes the triangles that are not seen unknown again.
    void Function1203110();  // callee at 0x1203110
};

// A triangle that the line of sight runs through, and the value that it gets.
struct TriangleValue_11bb8d0
{
    // Remembers a triangle by its place in the map.
    TriangleValue_11bb8d0(std::uint32_t a_index, std::int8_t a_value) : index(a_index), value(a_value) {}

    std::uint32_t index;  // 00
    std::int8_t   value;  // 04
};
static_assert(sizeof(TriangleValue_11bb8d0) == 0x8, "TriangleValue_11bb8d0 size");

// An engine array on a scratch heap, like BSScrapArray, that is built with room for its elements.
template <class T>
class ScrapArray_11bb8d0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty with room for a number of elements.
    explicit ScrapArray_11bb8d0(std::uint32_t a_room)
    {
        _size = 0;
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }

    // Destroys the elements, then gives the storage back.
    ~ScrapArray_11bb8d0() { clear(true); }

    // The first element.
    T* data() const { return static_cast<T*>(_data); }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    // Appends a copy of an element. NOTE: original: there is no check whether there was room.
    void Append(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        new (data() + index) T(a_item);
    }

    // Destroys the elements in order and empties the array; the storage goes back only when asked for.
    void clear(bool a_deallocate)
    {
        if (_data) {
            const std::uint32_t count = _size;
            T* item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            if (a_deallocate) {
                Deallocate();
            }
            _size = 0;
        }
    }
};
static_assert(sizeof(ScrapArray_11bb8d0<TriangleValue_11bb8d0>) == 0x20, "ScrapArray_11bb8d0 size");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// Gives the place where two lines cross, or the nearer of the first two points when those lie on the same side of the second line.
void Function11faea0(const NiPoint2_11bb8d0& a_firstStart, const NiPoint2_11bb8d0& a_firstEnd, const NiPoint2_11bb8d0& a_secondStart,
    const NiPoint2_11bb8d0& a_secondEnd, NiPoint2_11bb8d0& a_result);  // callee at 0x11faea0
