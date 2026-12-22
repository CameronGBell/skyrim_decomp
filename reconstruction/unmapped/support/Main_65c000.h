// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Main, Main::PostReloadInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MainWorldCheck, MainWorldSystem, MainUiManager, MainJournalSystem, MainSaveParam, MainSaveLoadManager, MainPlayerSlotTag, MainPlayerVTableBlock, MainPlayerStub: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MainWorldCheck
{
    std::uint8_t unk00[0x08];
    void* statePtr;
};
static_assert(offsetof(MainWorldCheck, statePtr) == 0x08, "statePtr offset");

class MainWorldSystem
{
public:
    void ResetWorldPhaseA();
    void ResetWorldPhaseB();
};

class MainUiManager
{
public:
    void RefreshPhaseA();
    void RefreshPhaseB();
};

class MainJournalSystem
{
public:
    void RefreshAfterReload();
};

struct MainSaveParam
{
    std::int32_t slotIndex;
    std::uint32_t flags;
};
static_assert(sizeof(MainSaveParam) == 0x08, "MainSaveParam size");

class MainSaveLoadManager
{
public:
    bool HasPendingReload();
    void ApplyReloadParam(const MainSaveParam* param);
    void FinishPendingReload();
};

template <int N>
struct MainPlayerSlotTag
{
};

template <int N>
struct MainPlayerVTableBlock : public MainPlayerVTableBlock<N - 1>
{
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 0>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 1>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 2>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 3>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 4>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 5>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 6>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 7>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 8>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 9>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 10>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 11>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 12>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 13>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 14>);
    virtual void ReservedSlot(MainPlayerSlotTag<N * 16 + 15>);
};

template <>
struct MainPlayerVTableBlock<0>
{
    virtual ~MainPlayerVTableBlock();
    virtual void ReservedSlot(MainPlayerSlotTag<1>);
    virtual void ReservedSlot(MainPlayerSlotTag<2>);
    virtual void ReservedSlot(MainPlayerSlotTag<3>);
    virtual void ReservedSlot(MainPlayerSlotTag<4>);
    virtual void ReservedSlot(MainPlayerSlotTag<5>);
    virtual void ReservedSlot(MainPlayerSlotTag<6>);
    virtual void ReservedSlot(MainPlayerSlotTag<7>);
    virtual void ReservedSlot(MainPlayerSlotTag<8>);
    virtual void ReservedSlot(MainPlayerSlotTag<9>);
    virtual void ReservedSlot(MainPlayerSlotTag<10>);
    virtual void ReservedSlot(MainPlayerSlotTag<11>);
    virtual void ReservedSlot(MainPlayerSlotTag<12>);
    virtual void ReservedSlot(MainPlayerSlotTag<13>);
    virtual void ReservedSlot(MainPlayerSlotTag<14>);
    virtual void ReservedSlot(MainPlayerSlotTag<15>);
};

class MainPlayerStub : public MainPlayerVTableBlock<15>
{
public:
    virtual void ReservedSlot256();
    virtual void PostReloadUpdate();

    void SyncAfterReload(std::uint32_t mode, bool resetCamera, std::uint32_t flags, bool immediate);
};

extern bool gMainPostReloadDone;
extern MainWorldCheck* gMainWorldCheck;
extern MainWorldSystem* gMainWorldSystem;
extern MainUiManager* gMainUiManager;
extern MainJournalSystem* gMainJournalSystem;
extern MainSaveLoadManager* gMainSaveLoadManager;
extern MainPlayerStub* gMainPlayer;

void MainResetWorldExtras();
void MainPostReloadFinalize();

class Main
{
public:
    static void PostReloadInit();
};
