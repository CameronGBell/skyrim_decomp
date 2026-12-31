// Source exposure: mixed (community headers; CrashLogger PDB names and layout sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// TES, TES::gridCells, TES::objRoot, TES::lodLandRoot, TES::worldSpace, ICellAttachDetachEventSource, BSTEventSink, ArchiveStreamOpenedEvent, PositionPlayerEvent, GridCellArray, TESObjectCELL, TESObjectCELL::cellFlags, TESObjectCELL::cellState, TESWorldSpace, TESDataHandler, bhkWorld, NiAVObject, NiNode, NiUpdateData, NiUpdateData::time, NiUpdateData::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::singleton, TES::unk070, TESObjectCELL::FinishAttach, TESWorldSpace::AttachPortalGraph, TESWorldSpace::DetachPortalGraph, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::Function1aaa40, TES::SetGridCellsDetached, GridCellArray::GetCellSlot, GridCellArray::Function227710, TESObjectCELL::Function2c73b0, TESObjectCELL::kAttachPending, bhkWorld::Function104df50, bhkWorld::Function104e020, bhkWorld::Function104df60, bhkWorld::Function104e030, BGSTerrainManager, BGSTerrainManager::Function516b80, BGSTerrainManager::Function516bc0, gExteriorbhkWorld, g_gridsToLoad2079eb0, ICellAttachDetachEventSource::unk08, detach: GUESS(low)
// TESObjectCELL::kAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiUpdateData
{
public:
    float         time;
    std::uint32_t flags;
};
static_assert(8 == sizeof(NiUpdateData), "two words of update state");

class NiAVObject
{
public:
    // callee at 0xee0930, not compared here
    void UpdateObjectUpwards(NiUpdateData& data);
};

class NiNode : public NiAVObject
{
};

class bhkWorld
{
public:
    // callees at 0x104df50, 0x104e020, 0x104df60 and 0x104e030, not compared here; a guess from
    // their merged units: two pairs that raise and lower lock counts of the world
    void Function104df50();
    void Function104e020();
    void Function104df60(bool flag);
    void Function104e030(bool flag);
};

class BGSTerrainManager
{
public:
    // callees at 0x516b80 and 0x516bc0, not compared here: the merged units show and hide the terrain roots
    static void Function516b80();
    static void Function516bc0();
};

class TESWorldSpace
{
public:
    // callees at 0x30fc40 and 0x30fca0, not compared here
    void AttachPortalGraph();
    void DetachPortalGraph();
};

class TESObjectCELL
{
public:
    // Guess: the state of a cell whose attach waits to be finished.
    static constexpr std::uint8_t kAttachPending = 4;
    static constexpr std::uint8_t kAttached = 7;

    // callees at 0x2c1f60 and 0x2c73b0, not compared here
    void FinishAttach(bool flag);
    void Function2c73b0(bool flag);

    std::uint8_t  unk000[0x40];
    // 40
    std::uint16_t cellFlags;
    std::uint16_t cellGameFlags;
    std::uint8_t  cellState;
};
static_assert(0x44 == offsetof(TESObjectCELL, cellState), "the cell state byte");

class GridCellArray
{
public:
    // callees at 0x227120 and 0x227710, not compared here
    TESObjectCELL** GetCellSlot(std::uint32_t x, std::uint32_t y) const;
    void            Function227710(NiNode* root, std::uint32_t x, std::uint32_t y);
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton;
};

// Guess: the width of the loaded exterior grid, in cells.
extern std::uint32_t g_gridsToLoad2079eb0;
extern bhkWorld**    gExteriorbhkWorld;

// Stand-ins for the three bases of TES; only their sizes matter here.
class ICellAttachDetachEventSource
{
public:
    void*        vtable;
    std::uint8_t unk08[0x58];
};
static_assert(0x60 == sizeof(ICellAttachDetachEventSource), "the attach event source base");

template <class Event>
class BSTEventSink
{
public:
    void* vtable;
};

namespace BSResource
{
    struct ArchiveStreamOpenedEvent;
}
struct PositionPlayerEvent;

class TES :
    public ICellAttachDetachEventSource,
    public BSTEventSink<BSResource::ArchiveStreamOpenedEvent>,
    public BSTEventSink<PositionPlayerEvent>
{
public:
    // Detaches (true) or re-attaches (false) the loaded exterior grid cells, the terrain and the
    // world's portal graph.
    void Function1aaa40(bool detach);  // compared: 0x1aaa40

    std::uint64_t  unk070;
    // 78
    GridCellArray* gridCells;
    NiNode*        objRoot;
    NiNode*        lodLandRoot;
    std::uint8_t   unk090[0xB8];
    // 148
    TESWorldSpace* worldSpace;
};
static_assert(0x78 == offsetof(TES, gridCells), "the grid of loaded cells");
static_assert(0x88 == offsetof(TES, lodLandRoot), "the LOD land root");
static_assert(0x148 == offsetof(TES, worldSpace), "the current world space");
