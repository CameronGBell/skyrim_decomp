// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ExtraWaterCurrentZoneData, ExtraWaterCurrentZoneData::ctor, BSExtraData, Action, TESObjectCELL, ExtraWaterCurrentZoneData::referenceToActionMap, ExtraWaterCurrentZoneData::cellAction, ExtraWaterCurrentZoneData::affectedCell, ExtraWaterCurrentZoneData::angularVelocity, ExtraWaterCurrentZoneData::linearVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData::next, ActionMap, ActionMap::unk00, ActionMap::capacity, ActionMap::freeCount, ActionMap::freeIdx, ActionMap::sentinel, ActionMap::unk20, ActionMap::entries, g_scatterTableSentinel, g_zeroPoint: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

struct Action;
struct TESObjectCELL;

extern std::uint8_t g_scatterTableSentinel;

extern const NiPoint3 g_zeroPoint;

class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

struct ActionMap
{
    ActionMap()
        : capacity(0),
          freeCount(0),
          freeIdx(0),
          sentinel(&g_scatterTableSentinel),
          entries(nullptr)
    {
    }

    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t capacity;    // 0C
    std::uint32_t freeCount;   // 10
    std::uint32_t freeIdx;     // 14
    void* sentinel;            // 18
    std::uint64_t unk20;       // 20
    void* entries;             // 28
};
static_assert(sizeof(ActionMap) == 0x30, "ActionMap size");

class ExtraWaterCurrentZoneData : public BSExtraData
{
public:
    ExtraWaterCurrentZoneData();

    ActionMap referenceToActionMap;  // 10
    Action* cellAction;              // 40
    TESObjectCELL* affectedCell;     // 48
    NiPoint3 angularVelocity;        // 50
    NiPoint3 linearVelocity;         // 5C
};
static_assert(offsetof(ExtraWaterCurrentZoneData, referenceToActionMap) == 0x10, "referenceToActionMap offset");
static_assert(offsetof(ExtraWaterCurrentZoneData, cellAction) == 0x40, "cellAction offset");
static_assert(offsetof(ExtraWaterCurrentZoneData, affectedCell) == 0x48, "affectedCell offset");
static_assert(offsetof(ExtraWaterCurrentZoneData, angularVelocity) == 0x50, "angularVelocity offset");
static_assert(offsetof(ExtraWaterCurrentZoneData, linearVelocity) == 0x5C, "linearVelocity offset");
static_assert(sizeof(ExtraWaterCurrentZoneData) == 0x68, "ExtraWaterCurrentZoneData size");
