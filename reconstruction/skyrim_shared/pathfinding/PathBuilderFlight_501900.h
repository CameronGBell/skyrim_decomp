// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// PathBuilderFlight, GetMaximumHeightAtLocation: SIBLING(fo4-private@1b765c70, author-permission); by way of the merged PathBuilderFlight_5019e0.h, that file was not opened. The merged unit passes the request on without using it and declares a plain reference and no result; here the request is read through its counted pointer and the result is returned
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_1_o2.cpp:23 has the same steps for Fallout 4 without names; there the request comes as a plain reference and the space is asked for one slot later
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14079db70.cpp:993 has the same steps written out in ValidateFlightPathLocation, with names
// PathingRequestFly, BSPathingCell, BSPathingSpace: STANDIN EXE_RTTI; partial views
// IsEqual, GetFlightMaximumHeightAtPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the virtual table of BSPathingSpace in src/f4global/f4g_14079bb60.cpp:78
// BSPathingCell::GetType, BSPathingCell::Write, BSPathingCell::Read, FixupNumericID, GetSpace, a_stream, a_visitor, a_out: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); by way of the merged BSPathingLocation.h
// BSPathingSpace::GetType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingLocation, BSPathingStart, start, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, tangent: CRASHLOGGER_PDB(59818@2026.10.24)
// GetPathingCell: GUESS(low); as in the merged BSPathingLocation.h
// BSPathingStreamRead, BSPathingStreamWrite, BSPathingNumericIDVisitor: from the merged BSPathingLocation.h, labelled there; declared only
// BSIntrusiveRefCounted: from bscore/BSIntrusiveRefCounted.h, labelled there
// BSTSmartPointer: from bscore/BSTSmartPointer_194880.h, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// unk0C, unk2C, unk34, a_other, a_position, a_request, a_location, a_radius, a_height: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

class BSPathingNumericIDVisitor;
class BSPathingStreamRead;
class BSPathingStreamWrite;

// The space a path search runs in.
class BSPathingSpace : public BSIntrusiveRefCounted
{
public:
    virtual std::uint32_t GetType() const;  // 00
    virtual bool          IsEqual(const BSTSmartPointer<BSPathingSpace>& a_other) const;  // 01
    // Hands out the height that flight around a position must stay above; false when there is none.
    virtual bool GetFlightMaximumHeightAtPosition(const NiPoint3& a_position, float a_radius, float& a_height) const;  // 02
    virtual ~BSPathingSpace();  // 03
};
static_assert(sizeof(BSPathingSpace) == 0x10, "BSPathingSpace size");

// The part of the world a location belongs to. Partial view: the slots after the one used here are left out. The shared
// declaration in BSPathingLocation.h counts its owners through another helper.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
    virtual std::uint32_t GetType() const;  // 01
    virtual void          Write(const BSPathingStreamWrite& a_stream);  // 02
    virtual void          Read(const BSPathingStreamRead& a_stream);  // 03
    virtual void          FixupNumericID(BSPathingNumericIDVisitor& a_visitor);  // 04
    virtual void          GetSpace(BSTSmartPointer<BSPathingSpace>& a_out);  // 05
};
static_assert(sizeof(BSPathingCell) == 0x10, "BSPathingCell size");

// A place in the world and on the navigation mesh.
class BSPathingLocation
{
public:
    // Gives the pathing cell of the location.
    const BSTSmartPointer<BSPathingCell>& GetPathingCell() const;  // external: 0x11b7070

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    void*                          navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path begins.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// A request for a flight path. Partial view: the classes between it and the counted base are left out, and the
// members end with the start.
class PathingRequestFly : public BSIntrusiveRefCounted
{
public:
    virtual ~PathingRequestFly();  // 00

    BSPathingStart start;  // 10
};
static_assert(offsetof(PathingRequestFly, start) == 0x10, "PathingRequestFly::start offset");

// Builds the paths of flying actors.
class PathBuilderFlight
{
public:
    static bool GetMaximumHeightAtLocation(const BSTSmartPointer<PathingRequestFly>& a_request, const NiPoint3& a_location, float a_radius, float& a_height);  // compared: 0x501900
};
