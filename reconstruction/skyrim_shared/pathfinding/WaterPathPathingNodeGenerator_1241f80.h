// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names, community and sibling declarations through the included headers).
// Code origin: adapted from the cited sibling; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WaterPathPathingNodeGenerator::GenerateNodesForSegment, and the constructor and GenerateLocationsAndTangents of the collector, which is PathSmootherAddNodeForWaterPath there.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_f5.cpp:365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_f5.cpp:294
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_1_f2.cpp:20 resembles Unitize (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// WaterPathPathingNodeGenerator: EXE_RTTI STANDIN; declared again because the merged WaterPathPathingNodeGenerator_1241da0.h brings another NiPoint3 and location type
// GenerateNodesForSegment, GenerateLocationsAndTangents, arcParameters, actorRadius, actorHeight, planeOrigin, planeNormal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The merged interface has BSNavmeshEdgeLocation as the location of slots 02 and 03; the sibling and the ray of this function use BSFastNavmeshEdgeLocation, which has the same layout.
// The constructor at 0x12436f0 is compared on main under the stand-in ReservedArray.
// AddPathingNode, GenerateNodesForArc, AngleSinCosArc, BSPathSmootherPOV: from IPathingNodeGenerator_12418c0.h, labelled there; PathingNodeArray_12418c0: from PathingNodeArray_12418c0.h, labelled there
// RaisedEdgeCollector1242a30: STANDIN GUESS(low); the merged BSNavmeshRaycast_1242a30.h has its plane members only and brings a scrap array without a destructor
// Function1243e70: GUESS(low) STANDIN; declared again with the types this caller holds (merged unmapped/support/FreeFunction_1243e70.h)
// BSTArray, BSTArrayBase, BSScrapArrayAllocator: STANDIN EXE_RTTI; partial views of the classes of bscore/BSTArray_ce0a20.h
// edges, start, end, direction, tolerance, nodes, Unitize, a_*: GUESS(low)
// fMaxDistanceFromNavmeshMult: OBSERVED; the name the setting object at 0x20d4bf0 holds in the image
// BSTArrayBase::iSize, BSScrapArrayAllocator::pHeap, BSScrapArrayAllocator::pBuffer, BSScrapArrayAllocator::iAllocSize, RaisedEdgeCollector1242a30::radius: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/SettingT.h"
#include "BSNavmeshRaycast.h"

class PathingNodeArray_12418c0;
struct AngleSinCosArc;
struct BSPathSmootherPOV;
struct BSNavmeshEdgeLocation;

extern SettingT<INISettingCollection> fMaxDistanceFromNavmeshMult;  // data at 0x20d4bf0

// The element count of an engine array.
class BSTArrayBase
{
public:
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t iSize;  // 00
};

// The storage of a scratch array.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

// The part of the engine array that this unit uses.
template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Makes room for a number of elements.
    explicit BSTArray(std::uint32_t a_capacity);

    // Gives the buffer back.
    ~BSTArray()
    {
        if (this->pBuffer) {
            this->Deallocate();
            iSize = 0;
        }
    }

    // How many elements the array holds.
    std::uint32_t QSize() const { return iSize; }

    std::uint32_t Add(const T& a_item);
    bool          InsertAt(std::uint32_t a_index, const T& a_item);
};

// noinline: the target calls the constructor at 0x12436f0 out of line
template <>
BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator>::BSTArray(std::uint32_t a_capacity);

// noinline: the target calls the append at 0x1243c90 out of line; it is compiled in bscore/BSTArray_1243c90.cpp
template <>
std::uint32_t BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator>::Add(const BSFastNavmeshEdgeLocation& a_item);

// noinline: the target calls the insertion at 0x1244110 out of line; it is compiled in bscore/BSTArray_1244110.cpp
template <>
bool BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator>::InsertAt(std::uint32_t a_index, const BSFastNavmeshEdgeLocation& a_item);

// guess: turns the crossings into nodes, leaving out those that the straight way between their neighbours stays close to.
bool Function1243e70(const BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator>& a_input, PathingNodeArray_12418c0& a_output,
    const NiPoint3& a_direction, float a_tolerance, float a_radius);  // callee at 0x1243e70

// Keeps the crossings of a ray at which the navmesh lies above a plane and makes the nodes of the path from them.
class RaisedEdgeCollector1242a30
{
public:
    // Starts with room for 32 crossings.
    RaisedEdgeCollector1242a30(const NiPoint3& a_planeOrigin, const NiPoint3& a_planeNormal, PathingNodeArray_12418c0& a_nodes,
        const BSFastNavmeshEdgeLocation& a_start, const BSFastNavmeshEdgeLocation& a_end, const NiPoint3& a_direction, float a_radius,
        float a_height) :
        edges(32),
        start(a_start),
        end(a_end),
        direction(a_direction),
        radius(a_radius),
        tolerance(a_height * fMaxDistanceFromNavmeshMult.data.f),
        planeOrigin(a_planeOrigin),
        planeNormal(a_planeNormal),
        nodes(a_nodes)
    {}

    // Puts the two ends around the crossings and makes the nodes; false when there was no crossing.
    bool GenerateLocationsAndTangents()
    {
        bool success = edges.QSize() != 0;
        if (success) {
            edges.InsertAt(0, start);
            edges.Add(end);
            success = Function1243e70(edges, nodes, direction, tolerance, radius);
        }
        return success;
    }

    BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator> edges;  // 00
    const BSFastNavmeshEdgeLocation&                             start;        // 20
    const BSFastNavmeshEdgeLocation&                             end;          // 28
    const NiPoint3&                                              direction;    // 30
    float                                                        radius;       // 38
    float                                                        tolerance;    // 3C
    const NiPoint3&                                              planeOrigin;  // 40
    const NiPoint3&                                              planeNormal;  // 48
    PathingNodeArray_12418c0&                                    nodes;        // 50
};
static_assert(sizeof(RaisedEdgeCollector1242a30) == 0x58, "RaisedEdgeCollector1242a30 size");

// noinline: the target calls the walk of the ray at 0x1242a30 out of line; it is compiled in BSNavmeshRaycast_1242a30.cpp
extern template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, RaisedEdgeCollector1242a30>(
    FindMatchingEdgeFunctorUseHandles& matchEdge, RaisedEdgeCollector1242a30& canTraverse, BSFastNavmeshEdgeLocation& result);

// Turns the corners and the straight pieces of a smoothed path over water into its nodes.
struct WaterPathPathingNodeGenerator
{
    virtual ~WaterPathPathingNodeGenerator();                                                          // 00
    virtual bool AddPathingNode(const BSNavmeshEdgeLocation& a_location, const NiPoint3& a_tangent);  // 01
    virtual bool GenerateNodesForArc(const AngleSinCosArc& a_arc, const BSPathSmootherPOV& a_pov, const BSFastNavmeshEdgeLocation& a_exit,
        const BSFastNavmeshEdgeLocation& a_entry);  // 02
    virtual bool GenerateNodesForSegment(const BSFastNavmeshEdgeLocation& a_exit, const BSFastNavmeshEdgeLocation& a_entry);  // 03, compared: 0x1241f80

    PathingNodeArray_12418c0* nodes;          // 08
    const void*               arcParameters;  // 10
    float                     actorRadius;    // 18
    float                     actorHeight;    // 1C
    NiPoint3                  planeOrigin;    // 20
    NiPoint3                  planeNormal;    // 2C
};
static_assert(offsetof(WaterPathPathingNodeGenerator, planeOrigin) == 0x20, "planeOrigin offset");
static_assert(sizeof(WaterPathPathingNodeGenerator) == 0x38, "WaterPathPathingNodeGenerator size");
