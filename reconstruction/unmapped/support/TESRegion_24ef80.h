// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TESRegion, TESRegion::TESRegion, dataList, pointLists, worldSpace, currentWeather, emittanceColor: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionMemoryPool, RegionFormBase, RegionDataList, RegionPointListNode, RegionColor, gRegionMemoryPool, gRegionPoolInitState, formType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RegionMemoryPool
{
public:
    void InitPool(std::uint32_t* initState);
    void* ReserveBytes(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern RegionMemoryPool gRegionMemoryPool;
extern std::uint32_t gRegionPoolInitState;

inline void* RegionPoolAlloc(std::size_t size)
{
    if (gRegionPoolInitState != 2)
    {
        gRegionMemoryPool.InitPool(&gRegionPoolInitState);
    }
    return gRegionMemoryPool.ReserveBytes(size, 0, false);
}

class RegionFormBase
{
public:
    RegionFormBase();
    virtual ~RegionFormBase();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x05];
};
static_assert(offsetof(RegionFormBase, formType) == 0x1A, "formType offset");
static_assert(sizeof(RegionFormBase) == 0x20, "RegionFormBase size");

class RegionDataList
{
public:
    explicit RegionDataList(bool ownsEntries);

    static void* operator new(std::size_t size)
    {
        return RegionPoolAlloc(size);
    }

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(RegionDataList) == 0x18, "RegionDataList size");

struct RegionPointListNode
{
    RegionPointListNode() : item(nullptr), next(nullptr) {}

    static void* operator new(std::size_t size)
    {
        return RegionPoolAlloc(size);
    }

    void* item;
    RegionPointListNode* next;
};
static_assert(sizeof(RegionPointListNode) == 0x10, "RegionPointListNode size");

struct RegionColor
{
    RegionColor() : r(0.0f), g(0.0f), b(0.0f) {}

    float r;
    float g;
    float b;
};
static_assert(sizeof(RegionColor) == 0x0C, "RegionColor size");

class TESRegion : public RegionFormBase
{
public:
    TESRegion();
    ~TESRegion() override;

    RegionDataList* dataList;
    RegionPointListNode* pointLists;
    void* worldSpace;
    void* currentWeather;
    RegionColor emittanceColor;
};
static_assert(offsetof(TESRegion, dataList) == 0x20, "dataList offset");
static_assert(offsetof(TESRegion, pointLists) == 0x28, "pointLists offset");
static_assert(offsetof(TESRegion, worldSpace) == 0x30, "worldSpace offset");
static_assert(offsetof(TESRegion, currentWeather) == 0x38, "currentWeather offset");
static_assert(offsetof(TESRegion, emittanceColor) == 0x40, "emittanceColor offset");
static_assert(sizeof(TESRegion) == 0x50, "TESRegion size");
