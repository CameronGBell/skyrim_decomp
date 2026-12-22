// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureWander: CRASHLOGGER_PDB(59818@2026.10.24)
// WanderFlagData, WanderDataTable, WanderPathingObj, WanderActor, WanderActorHolder, WanderContext, WanderExecState, LookupData, IsReady, HandleState0, HandleState123, PrepareWander, Update, flags08, process, actor, packageData, state34, pathingObj, holder, execState, dataTable, unk00, unk08, unk14, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WanderFlagData
{
    std::uint8_t unk00[0x08];  // 00
    std::uint8_t flags08;      // 08
};
static_assert(offsetof(WanderFlagData, flags08) == 0x08, "WanderFlagData::flags08 offset");

struct WanderDataTable
{
    WanderFlagData* LookupData(std::uint32_t a_index, std::uint64_t a_packageData);  // external: 0x45c380

    std::uint8_t unk00[0x08];  // 00
};

class WanderPathingObj
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual bool IsReady();  // 12 (+0x90)
};

struct WanderActor
{
    std::uint8_t unk00[0xF8];  // 00
    void*        process;      // F8
};
static_assert(offsetof(WanderActor, process) == 0xF8, "WanderActor::process offset");

struct WanderActorHolder
{
    WanderActor*  actor;        // 00
    std::uint8_t  unk08[0x08];  // 08
    std::uint64_t packageData;  // 10
    std::uint8_t  unk14[0x1C];  // 18
    std::uint32_t state34;      // 34
};
static_assert(offsetof(WanderActorHolder, packageData) == 0x10, "WanderActorHolder::packageData offset");
static_assert(offsetof(WanderActorHolder, state34) == 0x34, "WanderActorHolder::state34 offset");

struct WanderContext;

struct WanderExecState
{
    void HandleState0(WanderContext* a_ctx, bool a_flag);    // external: 0x495370
    void HandleState123(WanderContext* a_ctx, bool a_flag);  // external: 0x495d10

    std::uint8_t      unk00[0x08];  // 00
    WanderPathingObj* pathingObj;   // 08
};
static_assert(offsetof(WanderExecState, pathingObj) == 0x08, "WanderExecState::pathingObj offset");

struct WanderContext
{
    WanderActorHolder* holder;     // 00
    WanderExecState*   execState;  // 08
};
static_assert(offsetof(WanderContext, execState) == 0x08, "WanderContext::execState offset");

// Wander AI procedure that ensures pathing state is ready and dispatches execution state updates by travel phase.
class BGSProcedureWander
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void PrepareWander(WanderContext* a_ctx);  // 09 (+0x48)

    void Update(WanderContext* a_ctx);  // compared: 0x494aa0

    WanderDataTable dataTable;  // 08
};
static_assert(offsetof(BGSProcedureWander, dataTable) == 0x08, "BGSProcedureWander::dataTable offset");
