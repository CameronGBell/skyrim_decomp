// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::SetCurrentScene: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorSceneContext, ActorSceneScope, ~ActorSceneScope, saved, ActorSceneBusy, ActorSceneTestBit, ActorSceneSaveState, ActorSceneSave, ActorScenePackage, ActorSceneProcess, ActorSceneRecord, ActorSceneExtras, ActorSceneDispatch, flags, kind, active, resume, clearTarget, reset, needsUpdate, update, setTimer, hasPriority, runningPackage, notify, assign, markChanged, currentScene, resumeActor, hasCondition, sceneBlocked, dispatch, extras, state, process, sceneState, restrictions, beforeFlags, beforeKind, beforeActive, beforeExtras, beforeState, beforeProcess, beforeSceneState, beforeRestrictions, beforeChange, beforeCurrent, beforeResume, beforeCondition: GUESS(low)
#pragma once

#include <cstdint>

class Actor;

extern __declspec(thread) std::uint32_t ActorSceneContext;
extern __declspec(thread) bool ActorSceneBusy;

struct ActorSceneScope
{
    std::uint32_t saved;

    explicit ActorSceneScope(std::uint32_t context) : saved(ActorSceneContext)
    {
        ActorSceneContext = context;
    }

    ~ActorSceneScope()
    {
        ActorSceneContext = saved;
    }
};

struct ActorSceneSaveState
{
    std::uint8_t beforeFlags[0x340];
    std::uint32_t flags;
};

extern ActorSceneSaveState* ActorSceneSave;

struct ActorScenePackage
{
    std::uint8_t beforeKind[0x24];
    std::uint8_t kind;
};

struct ActorSceneProcess
{
    void clearTarget(Actor*);
    void reset();
    bool needsUpdate(Actor*, bool);
    void update(Actor*);
    void setTimer(float);
    bool hasPriority();
    ActorScenePackage* runningPackage();
};

struct ActorSceneRecord
{
    std::uint8_t beforeFlags[0xA0];
    std::uint32_t flags;
    std::uint8_t beforeActive[0xC];
    bool active;
    std::uint8_t beforeResume[4];
    bool resume;

    void notify(Actor*, std::uint32_t, std::uint32_t);
};

struct ActorSceneExtras
{
    void assign(ActorSceneRecord*);
};

struct ActorSceneDispatch
{
    std::uintptr_t beforeChange[10];
    void (*markChanged)(Actor*, std::uint32_t);
    std::uintptr_t beforeCurrent[63];
    ActorSceneRecord* (*currentScene)(Actor*);
    std::uintptr_t beforeResume[143];
    void (*resumeActor)(Actor*);
    std::uintptr_t beforeCondition[8];
    bool (*hasCondition)(Actor*);
};

class Actor
{
public:
    void SetCurrentScene(ActorSceneRecord* scene);
    bool sceneBlocked();

    ActorSceneDispatch* dispatch;
    std::uint8_t beforeExtras[0x68];
    ActorSceneExtras extras;
    std::uint8_t beforeState[0xE8 - 0x70 - sizeof(ActorSceneExtras)];
    std::uint32_t state;
    std::uint8_t beforeProcess[0xC];
    ActorSceneProcess* process;
    std::uint8_t beforeSceneState[0x74];
    std::uint32_t sceneState[2];
    std::uint8_t beforeRestrictions[0x88];
    std::uint32_t restrictions;
};
