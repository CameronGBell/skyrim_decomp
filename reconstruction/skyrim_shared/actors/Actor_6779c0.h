// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor: EXE_RTTI
// Actor::Kill_impl2, Actor::currentProcess, Actor::myKiller, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function2f60c0, Actor::unk00, Actor::unk100, ActorProcess::Function727f20, RefHandle, RefHandle::value, TaskQueueInterface, TaskQueueInterface::Function668030, g_taskQueue, kNullHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class ActorProcess
{
public:
    // Checks whether this actor process is already in a state that skips Kill_impl2.
    bool Function727f20();
};

class TaskQueueInterface
{
public:
    // Queues the actor kill operation on the task queue.
    void Function668030(Actor* a_actor, float a_damage, bool a_arg3, bool a_arg4, bool a_arg5);
};

struct RefHandle
{
    std::uint32_t value;
};

class Actor
{
public:
    // Resolves a pointer handle for this actor into a_outHandle.
    RefHandle* Function2f60c0(RefHandle* a_outHandle);

    // Records the killer handle and queues the kill task when the process allows it.
    void Kill_impl2(Actor* a_killer, float a_damage, bool a_arg3, bool a_arg4);

    std::uint8_t  unk00[0xF8];
    ActorProcess* currentProcess;
    std::uint8_t  unk100[0x8];
    RefHandle     myKiller;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, myKiller) == 0x108, "Actor::myKiller offset");

extern RefHandle           kNullHandle;
extern TaskQueueInterface* g_taskQueue;
