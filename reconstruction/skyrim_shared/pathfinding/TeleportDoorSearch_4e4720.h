// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search buffers come from unmapped/support/NavMeshSearchLOS_4eea10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TeleportDoorSearch, AStarSearch, ParentSpaceNode, TeleportLink: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// SearchOpenList, SearchNodePool, SearchScratch, SearchSmallArrayBase: from the included header, labelled there
// TeleportSmallArrayHeap, TeleportSmallArray, TeleportArrayHeap, TeleportArray, PathingLocation11b65c0: GUESS(low) STANDIN
// AStarSearch::openList, ::nodePool, ::unk70, ::unk74, ::scratch, ::unk118, ::unk120, ::unk128, ::visitedNodes, ::unk148: GUESS(low); as in the class of that header
// TeleportDoorSearch::unk150, ::location, ::unk198, ::links, ::unk1D8 and the members of the stand-ins: GUESS(low)
// BSNavmeshInfo, PathingLocation11b65c0::location, PathingLocation11b65c0::navMeshInfo, PathingLocation11b65c0::navMeshInfoArray, PathingLocation11b65c0::pathingCell, PathingLocation11b65c0::triangle, PathingLocation11b65c0::flags, PathingLocation11b65c0::clientData, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header skyrim_shared/pathfinding/BSPathingLocation_11b66b0.h
// BSNavmeshInfoArray, PathingLocation11b65c0::unk0C, PathingLocation11b65c0::unk2C: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/NavMeshSearchLOS_4eea10.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

struct ParentSpaceNode;
struct TeleportLink;

struct TeleportSmallArrayHeap
{
    TeleportSmallArrayHeap() :
        capacityAndLocal(0x80000000u)
    {
    }

    std::uint32_t capacityAndLocal;  // 00; the top bit says the inline buffer is in use
    std::uint32_t unk04;             // 04
    void*         data;              // 08
};
static_assert(sizeof(TeleportSmallArrayHeap) == 0x10, "TeleportSmallArrayHeap size");

struct TeleportSmallArray : public TeleportSmallArrayHeap, public SearchSmallArrayBase
{
    TeleportSmallArray() {}
    ~TeleportSmallArray();
};
static_assert(sizeof(TeleportSmallArray) == 0x18, "TeleportSmallArray size");

struct TeleportArrayHeap
{
    TeleportArrayHeap();  // callee at 0xce0cb0
    ~TeleportArrayHeap();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(TeleportArrayHeap) == 0x10, "TeleportArrayHeap size");

struct TeleportArray : public TeleportArrayHeap, public SearchSmallArrayBase
{
    TeleportArray() {}
    ~TeleportArray();
};
static_assert(sizeof(TeleportArray) == 0x18, "TeleportArray size");

class BSPathingCell;
class BSNavmeshInfo;
struct BSNavmeshInfoArray;

// Has the constructor and the layout of BSPathingLocation.
class PathingLocation11b65c0
{
public:
    PathingLocation11b65c0();  // callee at 0x11b65c0
    ~PathingLocation11b65c0();

    NiPoint3            location;          // 00
    std::uint32_t       unk0C;             // 0C
    BSNavmeshInfo*      navMeshInfo;       // 10
    BSNavmeshInfoArray* navMeshInfoArray;  // 18
    BSPathingCell*      pathingCell;       // 20
    std::uint16_t       triangle;          // 28
    std::uint8_t        flags;             // 2A
    std::uint8_t        clientData;        // 2B
    std::uint32_t       unk2C;             // 2C
};
static_assert(sizeof(PathingLocation11b65c0) == 0x30, "PathingLocation11b65c0 size");

template <class Node, class Link, int Mode>
class AStarSearch
{
public:
    AStarSearch() :
        unk70(-1.0f),
        unk118(0),
        unk120(0),
        unk128(0),
        unk148(false)
    {
    }
    virtual ~AStarSearch() = default;  // 00

    SearchOpenList     openList;      // 008
    SearchNodePool     nodePool;      // 040
    float              unk70;         // 070
    std::uint32_t      unk74;         // 074
    SearchScratch      scratch;       // 078
    std::uint64_t      unk118;        // 118
    std::uint64_t      unk120;        // 120
    std::uint64_t      unk128;        // 128
    TeleportSmallArray visitedNodes;  // 130
    bool               unk148;        // 148
};
static_assert(sizeof(AStarSearch<ParentSpaceNode, TeleportLink, 1>) == 0x150, "AStarSearch size");

class TeleportDoorSearch : public AStarSearch<ParentSpaceNode, TeleportLink, 1>
{
public:
    TeleportDoorSearch();  // compared: 0x4e4720
    ~TeleportDoorSearch() override;

    std::uint64_t          unk150[3];  // 150
    PathingLocation11b65c0 location;   // 168
    std::uint64_t          unk198[5];  // 198
    TeleportArray          links;      // 1C0
    std::uint64_t          unk1D8;     // 1D8
};
static_assert(offsetof(TeleportDoorSearch, location) == 0x168, "TeleportDoorSearch::location offset");
static_assert(offsetof(TeleportDoorSearch, links) == 0x1C0, "TeleportDoorSearch::links offset");
static_assert(sizeof(TeleportDoorSearch) == 0x1E0, "the size its deleting destructor frees");
