// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::SetParentCell: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorCell, ActorPosition, ActorWater, ActorController, ActorTraits, ActorSaveState, ActorCellDispatch, attached, flags, state, x, y, z, height, motion, refresh, getNode, dispatch, position, parent, water, process, cellCache, traits, prefix, beforePosition, beforeFlags, beforeState, beforeProcess, beforeCellCache, beforeTraits, beforeGetNode, ActorSave, ActorChangingCell_tls_0x5d8, ActorOrigin, ActorHeightScale, ActorInvalidHeight, ActorWorld, ActorCellContains, ActorVisitCell, ActorVisitReference, ActorClearCell, ActorSetBaseCell, ActorGetController, ActorGetWaterHeight, ActorMotionType, ActorSampleWater, ActorHasFlag: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Partial layouts inferred from cell transitions and the shared height queries.

struct ActorCell
{
    std::uint8_t prefix[0x40];
    std::uint8_t flags;
    std::uint8_t beforeState[3];
    std::uint8_t state;

    bool attached() const { return state == 6 || state == 7; }
};

struct ActorPosition
{
    float x, y, z;
};

struct ActorWater
{
    std::uint8_t prefix[0x20];
    float height;
    std::uint8_t beforeFlags[4];
    std::uint8_t flags;
};

struct ActorController
{
    std::uint8_t prefix[0x1e0];
    std::uint8_t motion[0x58];
    float height;
};

struct ActorTraits
{
    std::uint8_t prefix[0x108];
    unsigned flags;
};

struct ActorSaveState
{
    std::uint8_t prefix[0x340];
    unsigned flags;
};

class Actor;

struct ActorCellDispatch
{
    void* prefix[0x66];
    void (*refresh)(Actor*);
    void* beforeGetNode[9];
    void* (*getNode)(Actor*);
};

class Actor
{
public:
    void SetParentCell(ActorCell* cell);

    ActorCellDispatch* dispatch;
    std::uint8_t beforePosition[0x4c];
    ActorPosition position;
    ActorCell* parent;
    ActorWater* water;
    std::uint8_t beforeProcess[0x88];
    void* process;
    std::uint8_t beforeCellCache[0x68];
    void* cellCache;
    std::uint8_t beforeTraits[0x88];
    ActorTraits* traits;
};

static_assert(offsetof(Actor, parent) == 0x60, "parent offset");
static_assert(offsetof(Actor, traits) == 0x1f8, "traits offset");
static_assert(offsetof(ActorCellDispatch, getNode) == 0x380, "getNode offset");

extern ActorSaveState* ActorSave;
extern __declspec(thread) bool ActorChangingCell_tls_0x5d8;
extern const ActorPosition ActorOrigin;
extern const float ActorHeightScale, ActorInvalidHeight;
extern void* ActorWorld;

bool ActorCellContains(ActorCell*, Actor*);
void ActorVisitCell(ActorCell*, const ActorPosition*, float, const ActorPosition*, float, bool (*)(Actor*, Actor*), Actor*);
bool ActorVisitReference(Actor*, Actor*);
void ActorClearCell(ActorCell*, bool);
void ActorSetBaseCell(Actor*, ActorCell*);
ActorController* ActorGetController(void*);
float ActorGetWaterHeight(Actor*);
unsigned ActorMotionType(const std::uint8_t*);
float ActorSampleWater(void*, const ActorPosition*, bool);
