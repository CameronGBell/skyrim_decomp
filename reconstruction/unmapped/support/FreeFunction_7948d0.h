// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer and scrap array from skyrim/ai/BSPointerHandleManagerInterface.h and bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSTArray, BSScrapArrayAllocator: from skyrim/ai/BSPointerHandleManagerInterface.h and bscore/BSTArray_ce0a20.h, labelled there
// Vec3_7948d0, x, y, z, AvoidanceNode_7948d0, pos00, vel0C, unk18, unk1C, id20, val24, val28, ActorState_7948d0, GetId_01, GetFloat_05, GetFloat_09, ComputeVelocity_11d5f80, ActorBase_7948d0, Actor_7948d0, ActorHandle_7948d0, ActorRefPtr_7948d0, unk30, pos54, unk60, actorStateC0, AvoidanceManager_7948d0, RegisterNode_02, g_avoidanceManager_324f0a8, Collector_7948d0, nodes, Function7948d0, Slot02, Slot03, Slot04, Slot06, Slot07, Slot08, Slot01, a_rhs, a_out, a_flag, a_id, a_val1, a_val2, a_outHandle, a_self, a_handle: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

struct Vec3_7948d0
{
    Vec3_7948d0() : x(0.0f), y(0.0f), z(0.0f) {}

    Vec3_7948d0& operator=(const Vec3_7948d0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_7948d0) == 0x0C, "Vec3_7948d0 size");

struct AvoidanceNode_7948d0
{
    AvoidanceNode_7948d0() : pos00(), vel0C(), unk18(0xFFFFFFFFu), unk1C(0u) {}

    Vec3_7948d0   pos00;  // 00
    Vec3_7948d0   vel0C;  // 0C
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t id20;   // 20
    float         val24;  // 24
    float         val28;  // 28
};
static_assert(offsetof(AvoidanceNode_7948d0, vel0C) == 0x0C, "AvoidanceNode_7948d0::vel0C offset");
static_assert(offsetof(AvoidanceNode_7948d0, unk18) == 0x18, "AvoidanceNode_7948d0::unk18 offset");
static_assert(offsetof(AvoidanceNode_7948d0, id20) == 0x20, "AvoidanceNode_7948d0::id20 offset");
static_assert(offsetof(AvoidanceNode_7948d0, val24) == 0x24, "AvoidanceNode_7948d0::val24 offset");
static_assert(offsetof(AvoidanceNode_7948d0, val28) == 0x28, "AvoidanceNode_7948d0::val28 offset");
static_assert(sizeof(AvoidanceNode_7948d0) == 0x2C, "AvoidanceNode_7948d0 size");

class ActorState_7948d0
{
public:
    virtual ~ActorState_7948d0();            // 00
    virtual std::uint32_t GetId_01() const;  // 01
    virtual void          Slot02();          // 02
    virtual void          Slot03();          // 03
    virtual void          Slot04();          // 04
    virtual float         GetFloat_05() const;  // 05
    virtual void          Slot06();          // 06
    virtual void          Slot07();          // 07
    virtual void          Slot08();          // 08
    virtual float         GetFloat_09() const;  // 09

    void ComputeVelocity_11d5f80(Vec3_7948d0* a_out, bool a_flag);  // callee at 0x11d5f80
};

class ActorBase_7948d0
{
public:
    virtual ~ActorBase_7948d0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActorBase_7948d0) == 0x20, "ActorBase_7948d0 size");

class Actor_7948d0 : public ActorBase_7948d0, public BSHandleRefObject
{
public:
    std::uint8_t      unk30[0x24];   // 30
    Vec3_7948d0       pos54;         // 54
    std::uint8_t      unk60[0x60];   // 60
    ActorState_7948d0 actorStateC0;  // C0
};
static_assert(offsetof(Actor_7948d0, pos54) == 0x54, "Actor_7948d0::pos54 offset");
static_assert(offsetof(Actor_7948d0, actorStateC0) == 0xC0, "Actor_7948d0::actorStateC0 offset");

using ActorHandle_7948d0 = BSPointerHandle<Actor_7948d0>;
using ActorRefPtr_7948d0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_7948d0>>;

class AvoidanceManager_7948d0
{
public:
    virtual ~AvoidanceManager_7948d0();                                                                      // 00
    virtual void Slot01();                                                                                   // 01
    virtual void RegisterNode_02(std::uint32_t a_id, float a_val1, float a_val2, std::uint32_t* a_outHandle); // 02
};

extern AvoidanceManager_7948d0* g_avoidanceManager_324f0a8;  // rva: 0x324f0a8

struct Collector_7948d0
{
    BSTArray<AvoidanceNode_7948d0, BSScrapArrayAllocator>* nodes;  // 00
};

// Resolves a_handle to an Actor_7948d0, appends an AvoidanceNode_7948d0 to a_self->nodes populated from the actor's position and state, registers it with g_avoidanceManager_324f0a8, and returns true.
bool Function7948d0(Collector_7948d0* a_self, ActorHandle_7948d0& a_handle);  // compared: 0x7948d0
