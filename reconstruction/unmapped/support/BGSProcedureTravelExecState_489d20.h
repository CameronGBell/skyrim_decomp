// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTravelExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// TravelProcedure, TravelPackage, TravelActorState, TravelProcess, TravelActor, TravelActorHolder, TravelContext, GetTargetSpeed, GetSpeedType, GetCurrentPackage, ComputeSpeedIndex, SetMovementSpeed, HasFlagBit, UpdateMovementSpeed, g_playerActor, procedure, flags24, preferredSpeed, actorState, process, actor, holder, unk00, unk08, unk28, unkC0, unkC8, Slot00, Slot01, Slot02, Slot03: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TravelPackage
{
    static bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }

    std::uint8_t  unk00[0x24];    // 00
    std::uint32_t flags24;        // 24
    std::uint8_t  unk28[0x03];    // 28
    std::uint8_t  preferredSpeed; // 2B
};
static_assert(offsetof(TravelPackage, flags24) == 0x24, "TravelPackage::flags24 offset");
static_assert(offsetof(TravelPackage, preferredSpeed) == 0x2B, "TravelPackage::preferredSpeed offset");

struct TravelActorState
{
    std::uint16_t GetSpeedType(std::uint8_t a_preferredSpeed);  // external: 0x6e1410

    std::uint8_t unk00[0x08];  // 00
};

struct TravelActor;

struct TravelProcess
{
    TravelPackage* GetCurrentPackage();  // external: 0x7220d0
    std::uint32_t  ComputeSpeedIndex(TravelActor* a_actor,
                                     float        a_targetSpeed,
                                     float        a_speedSq,
                                     float        a_scaledSq,
                                     bool         a_arg5,
                                     bool         a_arg6);                                        // external: 0x6f59a0
    void           SetMovementSpeed(TravelActor* a_actor, std::uint32_t a_speedIdx, bool a_flag);  // external: 0x6f5b00
};

struct TravelActor
{
    std::uint8_t     unk00[0xC0];  // 00
    TravelActorState actorState;   // C0
    std::uint8_t     unkC8[0x30];  // C8
    TravelProcess*   process;      // F8
};
static_assert(offsetof(TravelActor, actorState) == 0xC0, "TravelActor::actorState offset");
static_assert(offsetof(TravelActor, process) == 0xF8, "TravelActor::process offset");

extern TravelActor* g_playerActor;  // external: 0x31df300

struct TravelActorHolder
{
    TravelActor* actor;  // 00
};

struct TravelContext
{
    TravelActorHolder* holder;  // 00
};

class TravelProcedure
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual float GetTargetSpeed(TravelActor* a_actor);  // 04 (+0x20)
};

// Travel procedure execution state that selects and applies the non-player actor's movement speed type.
class BGSProcedureTravelExecState
{
public:
    void UpdateMovementSpeed(const TravelContext* a_ctx, float a_speed);  // compared: 0x489d20

    std::uint64_t    unk00;      // 00
    TravelProcedure* procedure;  // 08
};
static_assert(offsetof(BGSProcedureTravelExecState, procedure) == 0x08, "BGSProcedureTravelExecState::procedure offset");
