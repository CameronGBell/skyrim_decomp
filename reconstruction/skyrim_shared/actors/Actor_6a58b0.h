// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling AutoMemContext via bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_6a58b0, ActorProcess_6a58b0, PathManager_6a58b0, Ref_6a58b0: GUESS(low) STANDIN
// PathToReference, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// GetPathingTarget, GetPathManager, PathToTarget, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class Actor_6a58b0;
class Ref_6a58b0;

class PathManager_6a58b0
{
public:
    void PathToTarget(Ref_6a58b0* a_target, float a_speed, void* a_handle);
};

class ActorProcess_6a58b0
{
public:
    void* GetPathingTarget(Actor_6a58b0* a_actor, void** a_out);
};

class Actor_6a58b0
{
public:
    void                PathToReference(Ref_6a58b0* a_target, float a_speed, void* a_handle);
    PathManager_6a58b0* GetPathManager();

    std::uint8_t         unk00[0xF8];     // 00
    ActorProcess_6a58b0* currentProcess;  // F8
};
static_assert(offsetof(Actor_6a58b0, currentProcess) == 0xF8, "currentProcess offset");
