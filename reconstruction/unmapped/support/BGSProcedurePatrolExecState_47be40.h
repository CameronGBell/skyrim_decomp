// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedurePatrolExecState::RecycleChildren: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedurePatrolExecState, ChildObj_47be40, Target_47be40, Handler_47be40, Manager_47be40, GetManager_47be40, GetKey, Find, Release, child10, target18, target20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ChildObj_47be40
{
public:
    virtual ~ChildObj_47be40();
};

class Target_47be40
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void* GetKey();  // 28
};

class Handler_47be40
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Release(Target_47be40* a_target);  // 10
};

struct Manager_47be40
{
    Handler_47be40* Find(void* a_key);  // external: 0x45d070
};

Manager_47be40* GetManager_47be40();  // external: 0x45adc0

class BGSProcedurePatrolExecState
{
public:
    void RecycleChildren();  // compared: 0x47be40

    std::uint8_t unk00[0x10];  // 00
    ChildObj_47be40* child10;  // 10
    Target_47be40* target18;   // 18
    Target_47be40* target20;   // 20
};
static_assert(offsetof(BGSProcedurePatrolExecState, child10) == 0x10, "child10 offset");
static_assert(offsetof(BGSProcedurePatrolExecState, target18) == 0x18, "target18 offset");
static_assert(offsetof(BGSProcedurePatrolExecState, target20) == 0x20, "target20 offset");
