// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units of this project; the public Fallout 4 sibling decompilation; bscore/AutoMemContext.h, bscore/HavokPtr2d1050.h, skyrim/controls/TESDataHandler.h, skyrim_shared/actors/PlayerCharacter_741350.h, skyrim_shared/world/FlagWord.h, skyrim_shared/world/TESWorldSpace_1bbc80.h).
// Code origin: adapted from the project's earlier draft of 0x1bbc80 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND::sub_140256770, TESObjectCELL::GetLand, TESObjectCELL::UnloadCellMopp, TESObjectCELL::Unload: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectLAND::LoadLand: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectLAND::parentCell, TESObjectLAND::loadedData, TESObjectLAND::LoadedLandData, TESObjectCELL::GetCoordinates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::Function2aa440, TESObjectLAND::StoreNeighborLand: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the bodies, which stand in TESObjectLAND_2aa440.cpp and .h; the number in the name is the address
// LoadedLandData::cellX, LoadedLandData::cellY: GUESS(low)
// a_lands, a_forceLoad, a_loaded, a_cellX, a_cellY, Index, a_load, a_refresh, a_x, a_y, unk0000, unk20, unk38: GUESS(low)
// ProcessLists, ProcessLists::RemoveTempEffectsForCell, GrassManager, GrassManager::RemoveCellGrass: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectLAND, BGSSaveLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::IsDeleted, TESObjectCELL::kDeleted, TESObjectCELL::cellFlags, TESObjectCELL::cellState, TESObjectCELL::autoWaterLoaded: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::waterObjects, TESObjectCELL::worldSpace, TESObjectCELL::kIsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, FlagWord, FlagWord::IsBitSet, IsBitSet, HavokArray2d1050, HavokPtr2d1050, hkReferencedObject, Clear, TESDataHandler, dataHandler, clearingData: from bscore/AutoMemContext.h and bscore/HavokPtr2d1050.h and skyrim/controls/TESDataHandler.h and skyrim_shared/world/FlagWord.h, labelled there
// gBGSSaveLoadGame, BGSSaveLoadGame::flags340, gFlags_tls_0x670, g_processLists, g_grassManager21a05f8, g_cellUnloading: GUESS(low)
// TESObjectCELL::kUnloaded, TESObjectCELL::IsWorldCell, TESObjectCELL::kFlag13: GUESS(low)
// TESObjectCELL::Function2bb5d0, TESObjectCELL::Function2c73b0, TESObjectCELL::Function2c1400, TESObjectCELL::Function2c5890, TESObjectCELL::Function2bb2d0, TESObjectCELL::Function2c09a0: GUESS(low)
// ProcessLists::Function786920: GUESS(low)
// unk000, unk20, unk42, unk46, unk48, unkD8, unk108, unk120: GUESS(low)
// Adapted bodies: TESDataHandler::UnloadCell, from the project's earlier draft of 0x1bbc80 (drafts/sse-steam-1-7-104).
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); skyrim_shared/world/TESObjectCELL_2be420.h declares it too, but its arrays cannot be released and it has no world space, cell state or deleted test
// TESForm, formFlags, TESObjectLAND::GetCellCoordinates, TESObjectLAND::GetWorldSpace, TESObjectLAND::NeedsLoad: from skyrim_shared/forms/TESForm_2e1810.h and skyrim_shared/world/TESObjectLAND_2aa440.h, labelled there
// PlayerCharacter, TESWorldSpace, g_player3230778, Function741350, Function30d360: from skyrim_shared/actors/PlayerCharacter_741350.h and skyrim_shared/world/TESWorldSpace_1bbc80.h, labelled there
// __declspec, a_cell, a_arg, a_arg1, a_arg2, cell: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/HavokPtr2d1050.h"
#include "skyrim/controls/TESDataHandler.h"
#include "skyrim_shared/actors/PlayerCharacter_741350.h"
#include "skyrim_shared/world/FlagWord.h"
#include "skyrim_shared/world/TESWorldSpace_1bbc80.h"

// The current thread's flag word.
extern __declspec(thread) std::uint32_t gFlags_tls_0x670;  // slot 0x670 of the thread block

// The save-load manager; one flag word is read.
class BGSSaveLoadGame
{
public:
    std::uint8_t unk000[0x340];  // 000
    std::uint32_t flags340;      // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags340) == 0x340, "BGSSaveLoadGame::flags340 offset");

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

// Set while a cell is being unloaded.
extern bool g_cellUnloading;  // data at 0x331f56c

class TESObjectCELL;

class TESObjectLAND : public TESForm
{
public:
    // The part of the loaded data that says which cell of the world the land belongs to.
    struct LoadedLandData
    {
        std::uint8_t unk0000[0x49B8];  // 0000
        std::int32_t cellX;            // 49B8
        std::int32_t cellY;            // 49BC
    };
    static_assert(offsetof(LoadedLandData, cellX) == 0x49B8, "LoadedLandData::cellX offset");
    static_assert(offsetof(LoadedLandData, cellY) == 0x49BC, "LoadedLandData::cellY offset");

    void sub_140256770();                        // callee at 0x2ae5d0
    bool LoadLand(bool a_load, bool a_refresh);  // callee at 0x2ad4b0

    // Looks up the land of the eight cells around this one.
    void Function2aa440(TESObjectLAND** a_lands, bool a_forceLoad, bool* a_loaded);

    // The place of the land in the world: from the loaded data, or else from the parent cell.
    void GetCellCoordinates(std::int32_t& a_x, std::int32_t& a_y) const;
    // The world of the parent cell; an interior cell has none.
    TESWorldSpace* GetWorldSpace() const;
    // Whether the data has to be loaded now: it is missing and the caller forces it.
    bool NeedsLoad(bool a_forceLoad) const;
    // Stores the land of one of the eight cells around this one; defined in skyrim_shared/world/TESObjectLAND_2aa440.h.
    template <std::uint32_t Index>
    void StoreNeighborLand(const std::int32_t& a_cellX, const std::int32_t& a_cellY, TESObjectLAND** a_lands, bool a_forceLoad, bool* a_loaded) const;

    std::uint8_t unk20[0x10];    // 020
    TESObjectCELL* parentCell;   // 030
    std::uint64_t unk38;         // 038
    LoadedLandData* loadedData;  // 040
};
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "TESObjectLAND::parentCell offset");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;
    static constexpr std::uint32_t kFlag13 = 13;  // bit index
    static constexpr std::uint8_t kUnloaded = 1;
    static constexpr std::uint32_t kDeleted = 5;  // bit index

    // Whether the form is marked deleted.
    bool IsDeleted() const { return FlagWord::IsBitSet(formFlags, kDeleted); }

    // An exterior cell without record flag 13.
    bool IsWorldCell() const { return !(cellFlags & kIsInteriorCell) && !FlagWord::IsBitSet(formFlags, kFlag13); }

    void Function2c73b0(bool a_arg);  // callee at 0x2c73b0
    void UnloadCellMopp();  // callee at 0x2be380
    TESObjectLAND* GetLand();  // callee at 0x2bcbf0
    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);  // callee at 0x2bc660
    void Function2c1400();  // callee at 0x2c1400
    void Function2c5890();  // callee at 0x2c5890
    bool Function2bb5d0();  // callee at 0x2bb5d0
    void Function2bb2d0(bool a_arg);  // callee at 0x2bb2d0
    void Function2c09a0(bool a_arg1, bool a_arg2);  // callee at 0x2c09a0
    void Unload();  // callee at 0x2be420

    std::uint8_t unk20[0x20];                       // 020
    std::uint16_t cellFlags;                        // 040
    std::uint16_t unk42;                            // 042
    std::uint8_t cellState;                         // 044
    bool autoWaterLoaded;                           // 045
    std::uint8_t unk46[0x2];                        // 046
    std::uint8_t unk48[0x90];                       // 048
    HavokArray2d1050<void*>           unkD8;         // 0D8
    HavokArray2d1050<HavokPtr2d1050>  waterObjects;  // 0F0
    HavokArray2d1050<void*>           unk108;        // 108
    std::uint64_t unk120;                           // 120
    TESWorldSpace* worldSpace;                      // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");
static_assert(offsetof(TESObjectCELL, unkD8) == 0xD8, "TESObjectCELL::unkD8 offset");
static_assert(offsetof(TESObjectCELL, waterObjects) == 0xF0, "TESObjectCELL::waterObjects offset");
static_assert(offsetof(TESObjectCELL, unk108) == 0x108, "TESObjectCELL::unk108 offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

class ProcessLists
{
public:
    void RemoveTempEffectsForCell(const TESObjectCELL* cell);  // callee at 0x784b70
    void Function786920();  // callee at 0x786920
};

extern ProcessLists* g_processLists;  // data at 0x219e570

class GrassManager
{
public:
    void RemoveCellGrass(TESObjectCELL* a_cell);  // callee at 0x2085e0
};

extern GrassManager* g_grassManager21a05f8;  // data at 0x21a05f8
