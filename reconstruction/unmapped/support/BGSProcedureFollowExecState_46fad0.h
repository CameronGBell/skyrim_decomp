// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureFollowExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureFollowExecState::ResetLocations, FollowLocationObject, FollowLocationCreator, FollowLocationFactory, GetFollowLocationFactory, g_followNullHandle, targetHandle, unk0C, location10, location18, location20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FollowLocationObject
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void  Slot0A();
    virtual void  Slot0B();
    virtual void  Slot0C();
    virtual void  Slot0D();
    virtual void  Slot0E();
    virtual void  Slot0F();
    virtual void  Slot10();
    virtual void  Slot11();
    virtual void  Slot12();
    virtual void* GetLocationKey();  // 98
};

class FollowLocationCreator
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void DestroyLocation(FollowLocationObject* a_location);  // 10
};

class FollowLocationFactory
{
public:
    FollowLocationCreator* FindCreator(void* a_key);  // 0x461a70
};

FollowLocationFactory* GetFollowLocationFactory();  // 0x449860

extern std::uint32_t g_followNullHandle;  // 0x219e55c

class BGSProcedureFollowExecState
{
public:
    virtual void ResetLocations();  // compared: 0x46fad0

    std::uint32_t         targetHandle;  // 08
    std::uint32_t         unk0C;         // 0C
    FollowLocationObject* location10;    // 10
    FollowLocationObject* location18;    // 18
    FollowLocationObject* location20;    // 20
};

static_assert(offsetof(BGSProcedureFollowExecState, targetHandle) == 0x08, "targetHandle offset");
static_assert(offsetof(BGSProcedureFollowExecState, location10) == 0x10, "location10 offset");
static_assert(offsetof(BGSProcedureFollowExecState, location18) == 0x18, "location18 offset");
static_assert(offsetof(BGSProcedureFollowExecState, location20) == 0x20, "location20 offset");
