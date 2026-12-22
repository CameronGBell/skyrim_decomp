// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor: EXE_RTTI
// Actor::Func217_1405EA350, Actor::currentProcess, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6e49e0, Actor::handleRefFlags, Actor::unk00, Actor::unk2C, ActorProcess::Function722110, CharacterController68f1f0, CharacterController68f1f0::Function1064670, TaskQueueInterface, TaskQueueInterface::Function668c40, Function17e4b0, g_taskQueue, kNullHandle68f1f0, CreateRefHandle68f1f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class CharacterController68f1f0
{
public:
    // Applies the float parameter to the character controller.
    void Function1064670(float a_value);
};

class ActorProcess
{
public:
    // Returns the active character controller for this process, or null if absent.
    CharacterController68f1f0* Function722110();
};

class TaskQueueInterface
{
public:
    // Queues the deferred task for the referenced actor handle and float parameter.
    void Function668c40(std::uint32_t* a_handle, float a_value);
};

class Actor
{
public:
    // Returns whether the update must be deferred to the task queue.
    bool Function6e49e0();

    // Applies a_value directly to the character controller or defers it via the task queue.
    void Func217_1405EA350(float a_value);

    std::uint8_t  unk00[0x28];
    std::uint32_t handleRefFlags;
    std::uint8_t  unk2C[0xCC];
    ActorProcess* currentProcess;
};
static_assert(offsetof(Actor, handleRefFlags) == 0x28, "Actor::handleRefFlags offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Populates a pointer handle for the given actor reference.
void Function17e4b0(std::uint32_t* a_outHandle, Actor* a_actor);

extern std::uint32_t       kNullHandle68f1f0;
extern TaskQueueInterface* g_taskQueue;
