// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: CC0-1.0
// MemoryManager, Instance, Allocate: declared and labelled in the included bscore/MemoryManager.h
// a_size, a_other, a_arg: GUESS(low)
// TESRegionDataGrass, TESRegionDataGrass::ConstructSelf, TESRegionDataGrass::TESRegionDataGrass: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionData, TESRegionData::DataHeader, dataHeader, flags, unk09, priority, unk0B, unk0C: CRASHLOGGER_PDB(59818@2026.10.24)
// pObjects: GUESS(low); the name the merged unit TESRegionDataGrass_2500f0 uses
// TESRegionGrassObjectList, Unk_05: GUESS(low); the call target 0x253ce0 is named by the PDB map under another class
#pragma once

#include <cstdint>
#include <cstddef>

#include "bscore/MemoryManager.h"

class TESRegionGrassObjectList
{
public:
    virtual ~TESRegionGrassObjectList();

    TESRegionGrassObjectList* Unk_05(std::uint32_t a_arg);  // 0x253ce0
};

class TESRegionData
{
public:
    struct DataHeader
    {
        std::uint8_t  flags;     // 0
        std::uint8_t  unk09;     // 1
        std::uint8_t  priority;  // 2
        std::uint8_t  unk0B;     // 3
        std::uint32_t unk0C;     // 4
    };

    virtual ~TESRegionData();
    TESRegionData(const TESRegionData& a_other);

    DataHeader dataHeader;  // 08
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

class TESRegionDataGrass : public TESRegionData
{
public:
    // Copies the grass list with it.
    TESRegionDataGrass(const TESRegionDataGrass& a_other)
        : TESRegionData(a_other)
        , pObjects(a_other.pObjects->Unk_05(0))
    {
    }
    ~TESRegionDataGrass() override;

    // Region data comes from the game's allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }


    TESRegionDataGrass* ConstructSelf();

    TESRegionGrassObjectList* pObjects;  // 10
};
static_assert(sizeof(TESRegionDataGrass) == 0x18, "TESRegionDataGrass size");
static_assert(offsetof(TESRegionDataGrass, pObjects) == 0x10, "pObjects offset");
