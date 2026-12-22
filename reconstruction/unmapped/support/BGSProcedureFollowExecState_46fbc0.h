// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureFollowExecState, BGSProcedureFollowExecState::FollowWrapper: CRASHLOGGER_PDB(59818@2026.10.24)
// FollowProcess, FollowActor, FollowContext, FollowClock, gInvalidFollowHandle, gFollowClock, SetFollowTarget, GetFollowState, GetTime, FollowStandard, FollowAlternate, unk00, timer48, process, actorSlot, targetHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FollowProcess
{
    void SetFollowTarget(const std::uint32_t* handle);

    std::uint8_t unk00[0x48];
    float timer48;
};
static_assert(offsetof(FollowProcess, timer48) == 0x48, "FollowProcess::timer48 offset");

struct FollowActor
{
    std::int32_t GetFollowState();

    std::uint8_t unk00[0xF8];
    FollowProcess* process;
};
static_assert(offsetof(FollowActor, process) == 0xF8, "FollowActor::process offset");

struct FollowContext
{
    FollowActor** actorSlot;
};

struct FollowClock
{
    float GetTime();
};

extern std::uint32_t gInvalidFollowHandle;
extern FollowClock* gFollowClock;

class BGSProcedureFollowExecState
{
public:
    void FollowStandard(FollowContext* ctx, bool flag);
    void FollowAlternate(FollowContext* ctx, bool flag);
    void FollowWrapper(FollowContext* ctx, bool flag);  // compared: 0x46fbc0

    std::uint8_t unk00[0x08];
    std::uint32_t targetHandle;
};
static_assert(offsetof(BGSProcedureFollowExecState, targetHandle) == 0x08, "BGSProcedureFollowExecState::targetHandle offset");
