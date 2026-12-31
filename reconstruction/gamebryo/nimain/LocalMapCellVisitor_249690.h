// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; f3 and f4 sources cited below; gamebryo/nimain/NiPointer.h, skyrim_shared/world/GridCellArray_226c40.h, bscore/ForEachResult.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalMapCellVisitor, ProcessCell, ForEachCell: GUESS(low) STANDIN; as in the merged culling process unit
// CullDescriptor, DispatchCullAndAccumulate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiNode, NiCamera, BSShaderAccumulator, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// LocalMapCullingProcess, LocalMapCamera: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// owner, unkFlag, accumulator, camera, layers, layer, culled, descriptor, cell3D, child, length, cell, i, x, y: GUESS(low)
// unk110, children, unk120, childrenSize: GUESS(low); named as in the merged header NiAVObject.h
// childrenEnd: GUESS(low)
// NiPointer, NiRefObject, BSContainer, ForEachResult, kStop, kContinue: from gamebryo/nimain/NiPointer.h and bscore/ForEachResult.h, labelled there
// CellState, GetCell3D, GridCellArray, TESObjectCELL, cellState, kAttached: from skyrim_shared/world/GridCellArray_226c40.h, labelled there
// unk08, unk18, unk20, unk28, unk38, unk48, cullMode, unk54, unk58, unk60, geometryListProcess, sceneRoot: GUESS(low); as in the merged header ShadowSceneNode_E5.h
// BSGeometryListCullingProcess: as in the merged header ShadowSceneNode_E5.h; GetCell3D, GetCellSlot: declared in GridCellArray_226c40.h
// a_mode, a_flag, a_visitor, unk00, unk10, unkF8, unk00000, unk302C0, unk5C, unk61: GUESS(low)
// a_startCell, a_cell, GetAt, a_index, kCulled: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:40726 resembles NiNode::GetAt
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_1_f4.cpp:137 resembles NiNode::GetAt
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_3_o2.cpp:87 resembles NiNode::GetAt
// Adapted bodies: none. The origin check reports NiNode::GetAt as similar to bodies cited above (sibling files, CC0-1.0); ours are short forms written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ForEachResult.h"
#include "NiPointer.h"
#include "../../skyrim_shared/world/GridCellArray_226c40.h"

// RULE-EXCEPTION: R1, partial views of NiAVObject and NiNode: NiAVObject.h does not compile together with NiPointer.h, and its
// NiNode names nothing at 0x124, which this code reads.
class NiAVObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kCulled = 1;  // guess: the bit of flags that keeps the object out of culling

    std::uint8_t  unk10[0xE4];  // 010
    std::uint32_t flags;        // 0F4
    std::uint8_t  unkF8[0x18];  // 0F8
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    // The child in this place, or null past the end.
    NiAVObject* GetAt(std::uint32_t a_index) const { return a_index < childrenEnd ? children[a_index] : nullptr; }

    std::uint64_t unk110;        // 110
    NiAVObject**  children;      // 118
    std::uint16_t unk120;        // 120
    std::uint16_t childrenSize;  // 122
    std::uint16_t childrenEnd;   // 124, guess: one past the last place in use
};
static_assert(offsetof(NiNode, childrenEnd) == 0x124, "NiNode::childrenEnd offset");

class NiCamera : public NiAVObject
{
};

class BSShaderAccumulator : public NiRefObject
{
};

class BSGeometryListCullingProcess;

struct CullDescriptor
{
    CullDescriptor();  // callee at 0x152b6d0

    // Culls the scene and hands the visible geometry on.
    void DispatchCullAndAccumulate(std::uint32_t a_mode, bool a_flag);  // callee at 0x152b740

    NiPointer<BSShaderAccumulator> accumulator;          // 00
    NiPointer<NiRefObject>         unk08;                // 08
    NiPointer<NiCamera>            camera;               // 10
    void*                          unk18;                // 18
    void*                          unk20;                // 20
    void*                          unk28;                // 28
    BSGeometryListCullingProcess*  geometryListProcess;  // 30
    void*                          unk38;                // 38
    NiPointer<NiAVObject>          sceneRoot;            // 40
    void*                          unk48;                // 48
    std::uint32_t                  cullMode;             // 50
    float                          unk54;                // 54
    std::uint32_t                  unk58;                // 58
    std::uint8_t                   unk5C[4];             // 5C
    std::uint8_t                   unk60;                // 60
    std::uint8_t                   unk61[7];             // 61
};
static_assert(sizeof(CullDescriptor) == 0x68, "CullDescriptor size");

struct LocalMapCamera
{
    std::uint8_t unk00[0x58];  // 00
    NiCamera*    camera;       // 58
};

struct LocalMapCullingProcess
{
    std::uint8_t         unk00000[0x30260];  // 00000
    LocalMapCamera       camera;             // 30260
    std::uint8_t         unk302C0[8];        // 302C0
    BSShaderAccumulator* accumulator;        // 302C8
};
static_assert(offsetof(LocalMapCullingProcess, accumulator) == 0x302C8, "LocalMapCullingProcess::accumulator offset");

struct LocalMapCellVisitor
{
    // Culls the map layers of the cell and accumulates what is visible, each with the same camera and accumulator; always asks
    // for the next cell.
    BSContainer::ForEachResult ProcessCell(TESObjectCELL* a_cell);  // compared: 0x249690

    LocalMapCullingProcess* owner;    // 00
    bool                    unkFlag;  // 08
};
