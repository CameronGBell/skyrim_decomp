// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TESRegionDataSound, TESRegionDataSound::ConstructSelf, TESRegionData: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionSoundMemManager, g_regionSoundMemManager, g_regionSoundMemInit, Init, AcquireBlock, GetSingleton, RegionSoundStorage, RegionSoundCount, RegionSoundArray, RegionSoundPayload, unk00, unk08, musicType, sounds, payload: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_regionSoundMemInit;

struct RegionSoundMemManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static RegionSoundMemManager* GetSingleton()
    {
        if (g_regionSoundMemInit != 2) {
            g_regionSoundMemManager.Init(&g_regionSoundMemInit);
        }
        return &g_regionSoundMemManager;
    }

    static RegionSoundMemManager g_regionSoundMemManager;
};

class TESRegionData
{
public:
    explicit TESRegionData(const TESRegionData* a_other);
    virtual ~TESRegionData();

    std::uint8_t unk08[0x08];  // 0x08
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

class RegionSoundStorage
{
public:
    RegionSoundStorage();
    ~RegionSoundStorage();

    std::uint8_t unk00[0x10];  // 0x00
};
static_assert(sizeof(RegionSoundStorage) == 0x10, "RegionSoundStorage size");

class RegionSoundCount
{
public:
    RegionSoundCount();

    std::uint8_t unk00[0x08];  // 0x00
};
static_assert(sizeof(RegionSoundCount) == 0x08, "RegionSoundCount size");

class RegionSoundArray : public RegionSoundStorage, public RegionSoundCount
{
public:
    RegionSoundArray() {}
    ~RegionSoundArray() {}
};
static_assert(sizeof(RegionSoundArray) == 0x18, "RegionSoundArray size");

struct RegionSoundPayload
{
    RegionSoundPayload()
        : musicType(nullptr)
    {
    }

    void* musicType;          // 0x00
    RegionSoundArray sounds;  // 0x08
};
static_assert(sizeof(RegionSoundPayload) == 0x20, "RegionSoundPayload size");

class TESRegionDataSound : public TESRegionData
{
public:
    static void* operator new(std::size_t a_size)
    {
        return RegionSoundMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }

    explicit TESRegionDataSound(const TESRegionDataSound* a_other)
        : TESRegionData(a_other)
    {
        if (a_other->payload.musicType != payload.musicType) {
            payload.musicType = a_other->payload.musicType;
        }
    }

    TESRegionDataSound* ConstructSelf();  // compared: 0x253340

    RegionSoundPayload payload;  // 0x10
};
static_assert(offsetof(TESRegionDataSound, payload) == 0x10, "payload offset");
static_assert(sizeof(TESRegionDataSound) == 0x30, "TESRegionDataSound size");
