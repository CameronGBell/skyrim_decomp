// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TES, TES::LoadExteriorGrid: CRASHLOGGER_PDB(59818@2026.10.24)
// TESExteriorGrid, TESExteriorGrid::BeforeResetSlot, TESExteriorGrid::Reset, TESExteriorGrid::BeforeCenterSlot, TESExteriorGrid::Center, TESExteriorCell, flags, TESExteriorGridTestFlag, TESExteriorWorld, region, TESExteriorView, position, TESExteriorScene, view, TESExteriorUpdate, time, mode, grid, root, x, y, interior, cells, notify, world, TESExteriorHandler, TESExteriorLoading, TESExteriorGetManager, TESExteriorPrepare, TESExteriorCurrentScene, TESExteriorSetView, TESExteriorClearRegion, TESExteriorCellCount, TESExteriorIsLocked, TESExteriorReleaseCell, TESExteriorReleaseWorld, TESExteriorRefresh, TESExteriorNotify, TESExteriorLoadCells, TESExteriorFinishGrid, TESExteriorQueue, TESExteriorFlush, TESExteriorContext, TESExteriorBeginUpdate, TESExteriorUpdateCells, TESExteriorEndUpdate, TESExteriorUpdateRoot, TESExteriorFinishLoad, prefix, betweenGridAndRoot, beforeCoordinates, beforeInterior, beforeCells, beforeNotify, beforeWorld: GUESS(low)
#pragma once

// Partial views inferred from the grid, cell and scene accesses during reload.
// The two uncalled slots preserve the order of the observed virtual methods.
struct TESExteriorGrid
{
    virtual void BeforeResetSlot();
    virtual void Reset();
    virtual void BeforeCenterSlot();
    virtual void Center(int x, int y);
};

struct TESExteriorCell
{
    char prefix[0x10];
    unsigned flags;
};

struct TESExteriorWorld
{
    char prefix[0x250];
    char region;
};

struct TESExteriorView
{
    char prefix[0xA0];
    char position;
};

struct TESExteriorScene
{
    char prefix[0x128];
    TESExteriorView* view;
};

struct TESExteriorUpdate
{
    float time;
    unsigned mode;
};

class TES
{
public:
    void LoadExteriorGrid(int, bool reload);

    char prefix[0x78];
    TESExteriorGrid* grid;
    char betweenGridAndRoot[8];
    void* root;
    char beforeCoordinates[0x20];
    int x;
    int y;
    char beforeInterior[8];
    TESExteriorCell* interior;
    char beforeCells[8];
    TESExteriorCell** cells;
    char beforeNotify[0x64];
    bool notify;
    char beforeWorld[0xB];
    TESExteriorWorld* world;
};

extern void* TESExteriorHandler;
extern bool TESExteriorLoading;
extern void* TESExteriorGetManager(TESExteriorWorld*);
extern void TESExteriorPrepare(void*, bool, int);
extern TESExteriorScene* TESExteriorCurrentScene;
extern void TESExteriorSetView(void*, void*, int*);
extern void TESExteriorClearRegion(void*);
extern int TESExteriorCellCount;
extern bool TESExteriorIsLocked(TESExteriorCell*);
extern void TESExteriorReleaseCell(void*, TESExteriorCell*);
extern void TESExteriorReleaseWorld(TESExteriorWorld*);
extern void TESExteriorRefresh(TES*, TESExteriorWorld*, bool);
extern void TESExteriorNotify(int);
extern void TESExteriorLoadCells(TES*, int);
extern void TESExteriorFinishGrid(TES*);
extern void* TESExteriorQueue;
extern void TESExteriorFlush(void*, int);
extern void* TESExteriorContext;
extern void TESExteriorBeginUpdate(void*);
extern void TESExteriorUpdateCells(void*);
extern void TESExteriorEndUpdate(void*);
extern void TESExteriorUpdateRoot(void*, TESExteriorUpdate*);
extern void TESExteriorFinishLoad(void*, int);
