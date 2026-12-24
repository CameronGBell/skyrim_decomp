// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureEscort, BGSProcedureEscort::InitExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// EscortTarget, EscortExecState, EscortActor, EscortActorHolder, EscortContext, EscortParam, EscortDataBlock, ResolveEscortTarget, GetEscortParam, GetPackage, InitEscortData, NotifyEscortComplete, IsValid, IsStopped, StopMoving, target08, count20, initialized34, flag35, processF8, actor00, package10, actorHolder00, execState08, flags08, data08, unk00, unk08, unk10, unk24, vslot_00_..vslot_11_: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class EscortTarget
{
public:
    virtual void vslot_00_();
    virtual void vslot_01_();
    virtual void vslot_02_();
    virtual void vslot_03_();
    virtual void vslot_04_();
    virtual void vslot_05_();
    virtual void vslot_06_();
    virtual void vslot_07_();
    virtual void vslot_08_();
    virtual void vslot_09_();
    virtual void vslot_0A_();
    virtual void vslot_0B_();
    virtual void vslot_0C_();
    virtual void vslot_0D_();
    virtual void vslot_0E_();
    virtual void vslot_0F_();
    virtual void vslot_10_();
    virtual void vslot_11_();
    virtual bool IsValid();
};

struct EscortExecState
{
    std::uint8_t unk00[0x08];
    EscortTarget* target08;
    std::uint8_t unk10[0x10];
    std::uint32_t count20;
    std::uint8_t unk24[0x10];
    bool initialized34;
    bool flag35;
};
static_assert(offsetof(EscortExecState, target08) == 0x08, "target08 offset");
static_assert(offsetof(EscortExecState, count20) == 0x20, "count20 offset");
static_assert(offsetof(EscortExecState, initialized34) == 0x34, "initialized34 offset");
static_assert(offsetof(EscortExecState, flag35) == 0x35, "flag35 offset");

class EscortActor
{
public:
    bool IsStopped();
    void StopMoving(float a_speed);

    std::uint8_t unk00[0xF8];
    void* processF8;
};
static_assert(offsetof(EscortActor, processF8) == 0xF8, "processF8 offset");

struct EscortActorHolder
{
    void* GetPackage() const { return package10; }

    EscortActor* actor00;
    std::uint8_t unk08[0x08];
    void* package10;
};
static_assert(offsetof(EscortActorHolder, package10) == 0x10, "package10 offset");

struct EscortContext
{
    EscortActorHolder* actorHolder00;
    EscortExecState* execState08;
};
static_assert(offsetof(EscortContext, execState08) == 0x08, "execState08 offset");

struct EscortParam
{
    std::uint8_t unk00[0x08];
    std::uint8_t flags08;
};
static_assert(offsetof(EscortParam, flags08) == 0x08, "flags08 offset");

struct EscortDataBlock
{
    EscortParam* GetParam(std::uint32_t a_index, void* a_package);
};

void NotifyEscortComplete(EscortContext* a_ctx);

class BGSProcedureEscort
{
public:
    void ResolveEscortTarget(EscortContext* a_ctx, std::uint32_t a_slot, EscortTarget** a_outTarget);
    void InitEscortData(EscortContext* a_ctx);
    void InitExecState(EscortContext* a_ctx);  // compared: 0x4654d0

    std::uint8_t unk00[0x08];
    EscortDataBlock data08;
};
static_assert(offsetof(BGSProcedureEscort, data08) == 0x08, "data08 offset");
