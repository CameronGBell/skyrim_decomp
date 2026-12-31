// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the public Fallout 4 sibling decompilation).
// Code origin: the Skyrim types and helpers come from the pinned image listing; the body is adapted from the Fallout 4 sibling named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_2_f4_mbstarrayheap-bstarray.cpp:264 (BSPathBuilder::FindLoadedNodeIndices, CC0-1.0); the checked range and the loop follow it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_5_f4.cpp:318 (CC0-1.0); the cell checks follow the loop there.
// BSPathBuilder::FindLoadedVirtualNodeRange, BSPathBuilder, BSVirtualPathingNode, BSPathingLocation, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingCell::GetType, Write, Read, FixupNumericID, GetSpace, GetBhkWorld, QValid, QAttached: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); slot order as in BSPathingLocation.h
// BSVirtualPathingNode::IsVirtualTeleportDoorNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged BSPathingSolution_11d9080.h and BSPathingSolution_11d7c10.h name it
// BSPathingLocation::GetPathingCell: GUESS(low); as in the merged PathBuilderFlight_501900.h and BSPathingLocation.h
// BSVirtualPathingNode::location, BSVirtualPathingNode::actionAtNode, nodes, unk00, unk0C, unk2C, a_maxSteps, a_first, a_last: GUESS(low)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, BSTSmallArray, GetData, capacity, size: from bscore/BSTSmartPointer_194880.h and bscore/BSTSmallArray_19aa30.h, labelled there
// BSPathBuilder, request08, path10: from unmapped/support/BSPathBuilder_12054a0.h, labelled there
// VirtualPath, VirtualPath::GetNode, GetVirtualPath: GUESS(low); the path-detail prefix viewed as a virtual-node array
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/BSTSmallArray_19aa30.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "unmapped/support/BSPathBuilder_12054a0.h"

class BSPathingNumericIDVisitor;
class BSPathingSpace;
class BSPathingStreamRead;
class BSPathingStreamWrite;
class MovementMessage;
class bhkWorld;

// The part of the world a location belongs to. Partial view: the slots after QAttached are left out.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();                                                  // 00
    virtual std::uint32_t GetType() const = 0;                                 // 01
    virtual void          Write(const BSPathingStreamWrite& a_stream) = 0;     // 02
    virtual void          Read(const BSPathingStreamRead& a_stream) = 0;       // 03
    virtual void          FixupNumericID(BSPathingNumericIDVisitor& a_visitor) = 0;  // 04
    virtual void          GetSpace(BSTSmartPointer<BSPathingSpace>& a_out) = 0;      // 05
    virtual bhkWorld*     GetBhkWorld() = 0;                                   // 06
    virtual bool          QValid() const = 0;                                  // 07
    virtual bool          QAttached() const = 0;                               // 08
};
static_assert(sizeof(BSPathingCell) == 0x10, "BSPathingCell size");

// A point together with its cell and navmesh triangle. Partial view: only the members up to the cell are used.
class BSPathingLocation
{
public:
    const BSTSmartPointer<BSPathingCell>& GetPathingCell() const;  // callee at 0x11b7070

    NiPoint3                          location;          // 00
    std::uint32_t                     unk0C;             // 0C
    const void*                       navMeshInfo;       // 10
    const void*                       navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell>    pathingCell;       // 20
    std::uint16_t                     triangle;          // 28
    std::uint8_t                      flags;             // 2A
    std::uint8_t                      clientData;        // 2B
    std::uint32_t                     unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation::pathingCell offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One step of the coarse path, before the navmeshes on the way are loaded.
class BSVirtualPathingNode
{
public:
    bool IsVirtualTeleportDoorNode() const;  // callee at 0x1203bc0

    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// The start of the path data, where the virtual nodes are.
struct VirtualPath
{
    BSVirtualPathingNode& GetNode(std::uint32_t a_index)
    {
        return static_cast<BSVirtualPathingNode*>(nodes.GetData())[a_index];
    }

    std::uint64_t                          unk00;  // 00
    BSTSmallArray<BSVirtualPathingNode, 2> nodes;  // 08
};
static_assert(sizeof(VirtualPath) == 0x88, "VirtualPath size");

// The path builder view that walks the loaded run of virtual nodes.
class BSPathBuilder_1205300 : public BSPathBuilder
{
public:
    bool FindLoadedVirtualNodeRange(std::uint32_t a_maxSteps, std::int32_t* a_first, std::int32_t* a_last);  // compared: 0x1205300

private:
    // The path detail data begins with the virtual-node array; this builder reads that prefix.
    VirtualPath* GetVirtualPath() { return reinterpret_cast<VirtualPath*>(path10); }
};
