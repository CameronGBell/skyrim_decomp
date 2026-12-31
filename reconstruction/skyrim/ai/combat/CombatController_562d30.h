// Source exposure: mixed (pinned image listing and CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController, CombatController::CheckCombatArea: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatAreaBase, CheckLocation, combatArea, unknown00: GUESS(low)
// Actor: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::GetBoundRadius: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// TESObjectREFR::data, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

class CombatAreaBase
{
public:
    virtual ~CombatAreaBase();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool CheckLocation(const NiPoint3& a_pos, float a_radius) const;  // slot 06 (+0x30)
};

class CombatController
{
public:
    bool CheckCombatArea(Actor* a_actor) const;  // compared: 0x562d30

    std::uint8_t unknown00[0x98];
    CombatAreaBase* combatArea;  // 98
};
static_assert(offsetof(CombatController, combatArea) == 0x98, "combatArea offset");
