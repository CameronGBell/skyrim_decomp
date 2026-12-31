// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshTriangle, BSNavmesh::~BSNavmesh, BSNavmesh::QNavmeshID, vertices, triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// triangleFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; one packed word spans NG's two flag halves.
// BSIntrusiveRefCounted: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: EXE_RTTI; declared in bscore/BSTArray_ce0a20.h
// QSize, AddUnchecked: from bscore/BSTArray_ce0a20.h, labelled there
// BSNavmesh::Function11e0c50, unk10, unk40, a_list, a_out, i, edge: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "generated/crashlogger_pdb/types/BSIntrusiveRefCounted.h"

// One triangle entry in a navigation mesh.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// A navigation mesh. Adds the neighbours of the edges that lead through an edge portal.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                   // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    void Function11e0c50(BSTArray<std::uint16_t, BSScrapArrayAllocator>& a_list,
                         BSTArray<std::uint16_t, BSScrapArrayAllocator>& a_out);  // compared: 0x11e0c50

    std::uint8_t                                        unk10[0x18];  // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator>  triangles;    // 28
    std::uint8_t                                        unk40[0xD8];  // 40
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");
