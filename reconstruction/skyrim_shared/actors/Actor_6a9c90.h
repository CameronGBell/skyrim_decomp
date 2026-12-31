// Source exposure: mixed (community declarations via the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BSIntrusiveRefCounted, BSTSmartPointer: declared and labelled in the included headers
// Actor, MovementControllerNPC_6a9c90, MovementGate, KeepOffsetData_7a8460, KeepOffsetVec3, MovementKey: GUESS(low) STANDIN
// movementController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names it on Actor
// Function6a9c90, Function7983e0, FunctionSlot03, FunctionSlot01, Slot01, Slot02, g_keepOffsetKey324fe48: GUESS(low)
// unk20, unk158, targetHandle, targetOffset, targetAngle, catchUpRadius, followRadius, x, y, z: GUESS(low)
// a_targetHandle, a_offset, a_angleOffset, a_catchUpRadius, a_followRadius, a_key, a_data, a_value, controller, gate, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_739a40.h"
#include "skyrim_shared/forms/TESForm.h"

struct MovementKey;
struct KeepOffsetVec3
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(KeepOffsetVec3) == 0x0C, "KeepOffsetVec3 size");

struct KeepOffsetData_7a8460
{
    KeepOffsetData_7a8460();

    std::uint32_t  targetHandle;
    KeepOffsetVec3 targetOffset;
    KeepOffsetVec3 targetAngle;
    float          catchUpRadius;
    float          followRadius;
};
static_assert(sizeof(KeepOffsetData_7a8460) == 0x24, "KeepOffsetData_7a8460 size");

extern const MovementKey g_keepOffsetKey324fe48;

class MovementGate
{
public:
    virtual ~MovementGate();
    virtual void FunctionSlot01(const KeepOffsetData_7a8460& a_data);
};

class MovementControllerNPC_6a9c90 : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC_6a9c90();
    virtual void Slot01();
    virtual void Slot02();
    virtual MovementGate* FunctionSlot03(const MovementKey& a_key);

    void Function7983e0(bool a_value);
};

class Actor : public TESForm
{
public:
    void Function6a9c90(const std::uint32_t& a_targetHandle, const KeepOffsetVec3& a_offset, const KeepOffsetVec3& a_angleOffset, float a_catchUpRadius, float a_followRadius);

    std::uint8_t                                  unk20[0x130];
    BSTSmartPointer<MovementControllerNPC_6a9c90> movementController;
    std::uint8_t                                  unk158[0x160];
};
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(sizeof(Actor) == 0x2B8, "Actor size");
