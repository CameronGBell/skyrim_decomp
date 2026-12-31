// Source exposure: mixed (community declarations and the pinned image listing, CrashLogger PDB names, RTTI).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75e410 PlayerCharacter::CreateMovementController_1406B6690
// Adapted bodies: none
// MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-in view, slots as read from the listing
// Gate75e410, Gate75e410::unk01, SubCtrl75e410, SubCtrl75e410::unk01, MovementKey75e410, kMovementKey75e410, MovementControllerNPC::unk03, MovementControllerNPC::unk0D, MovementControllerNPC::unk128, SlotNN: GUESS(low)
// PlayerCharacter::CreateMovementController_1406B6690: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/PlayerCharacter_741580.h
// Actor::CreateMovementController: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// QMovementControllerNPC: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstdint>
#include <cstddef>

class Gate75e410
{
public:
    virtual ~Gate75e410();
    virtual void unk01(float a_value);
};

struct MovementKey75e410
{
    std::uint32_t unk00;
};

extern const MovementKey75e410 kMovementKey75e410;

class SubCtrl75e410
{
public:
    virtual ~SubCtrl75e410();
    virtual void unk01();
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();
    virtual void Slot01();
    virtual void Slot02();
    virtual Gate75e410* unk03(const MovementKey75e410& a_key);
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void unk0D();

    std::uint8_t unk18[0x120];
    SubCtrl75e410 unk128;
};
static_assert(offsetof(MovementControllerNPC, unk128) == 0x128, "sub controller offset");
