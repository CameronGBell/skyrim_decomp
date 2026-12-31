// Source exposure: mixed (CrashLogger PDB names; merged units of this project: bscore/BSTArray_ce0a20.h and bscore/BSTArray_123ca80.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the two callees are declared as in BSPathSmootherPOVSearch_123bfb0.h.
// SPDX-License-Identifier: CC0-1.0
// BSPathSmootherPOVSearch: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_141124AC0, ProcessItem_123b930, POVItem_123bfb0, POVContextA_123bfb0, POVContextB_123bfb0, POVItemArray_123bfb0 and its members: GUESS(low) STANDIN; as in BSPathSmootherPOVSearch_123bfb0.h
// VisitNode, Function123b640, PathStep12389c0, StepKind12389c0, PathAgent123b640, kind, triangle, first, second, step, agent, portals, closedPortals, arrays, goalItem, unk*, a_*: GUESS(low)
// BSTArray, BSScrapArrayAllocator, Element123ca80: from bscore/BSTArray_ce0a20.h and bscore/BSTArray_123ca80.h, labelled there; only named here
#pragma once

#include <cstddef>
#include <cstdint>

template <class T, class A>
class BSTArray;
class BSScrapArrayAllocator;
struct Element123ca80;
struct PathAgent123b640;
class POVItem_123bfb0;
class POVContextB_123bfb0;

// How a step of the path crosses from one of the two point lists to the next.
enum StepKind12389c0 : std::int32_t
{
    kStepAlongFirst = 0,
    kStepAlongSecond = 1,
    kStepBetween = 2
};

// The step of the path that the visited node was reached by.
struct PathStep12389c0
{
    StepKind12389c0 kind;         // 00
    std::uint8_t    unk04[0x30];  // 04
    std::uint32_t   ownIndex;     // 34, the place in the list the step runs along
    std::uint32_t   otherIndex;   // 38, the place in the other list
};
static_assert(offsetof(PathStep12389c0, ownIndex) == 0x34, "PathStep12389c0::ownIndex offset");

class POVContextA_123bfb0
{
public:
    std::uint64_t    unk00;  // 00
    PathStep12389c0* step;   // 08
};

struct POVItemArray_123bfb0
{
    std::uint64_t     unk00;  // 00
    POVItem_123bfb0** data;   // 08
    std::uint64_t     unk10;  // 10
    std::uint32_t     count;  // 18
    std::uint32_t     unk1C;  // 1C
};
static_assert(sizeof(POVItemArray_123bfb0) == 0x20, "POVItemArray_123bfb0 size");

class BSPathSmootherPOVSearch
{
public:
    virtual ~BSPathSmootherPOVSearch();                                                   // 00
    virtual bool VisitNode(POVContextA_123bfb0* a_ctxA, POVContextB_123bfb0* a_ctxB);  // 01, compared: 0x12389c0

    bool ProcessItem_123b930(POVContextA_123bfb0* a_ctxA, POVItem_123bfb0* a_item, POVContextB_123bfb0* a_ctxB);  // callee at 0x123b930

    void sub_141124AC0(
        const POVItemArray_123bfb0* a_array,
        std::uint32_t               a_startIndex,
        POVContextA_123bfb0*        a_ctxA,
        POVContextB_123bfb0*        a_ctxB,
        std::uint32_t               a_maxProcessed);  // callee at 0x123bfb0

    // Closes the portals that the agent does not fit through: those that are too narrow, and those whose two ends both lie too near to one obstacle. Returns true when there is one.
    bool Function123b640();  // compared: 0x123b640

    std::uint8_t                                     unk008[0x1A0];  // 008
    PathAgent123b640*                                agent;          // 1A8
    std::uint8_t                                     unk1B0[0x60];   // 1B0
    BSTArray<Element123ca80, BSScrapArrayAllocator>* portals;        // 210
    BSTArray<Element123ca80, BSScrapArrayAllocator>* closedPortals;  // 218
    POVItemArray_123bfb0                             arrays[6];      // 220
    POVItem_123bfb0*                                 unk2E0;         // 2E0
    POVItem_123bfb0*                                 goalItem;       // 2E8
};
static_assert(offsetof(BSPathSmootherPOVSearch, agent) == 0x1A8, "BSPathSmootherPOVSearch::agent offset");
static_assert(offsetof(BSPathSmootherPOVSearch, portals) == 0x210, "BSPathSmootherPOVSearch::portals offset");
static_assert(offsetof(BSPathSmootherPOVSearch, arrays) == 0x220, "BSPathSmootherPOVSearch::arrays offset");
static_assert(offsetof(BSPathSmootherPOVSearch, goalItem) == 0x2E8, "BSPathSmootherPOVSearch::goalItem offset");
