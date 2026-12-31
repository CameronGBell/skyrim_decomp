// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; the merged headers included here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Draft: published near miss drafts/sse-steam-1-7-104/6c8830.cpp of this project, finished here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript headers; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// TESObjectWEAP, PlayerControls: EXE_RTTI; partial views
// AIProcess::GetCurrentlyEquippedWeapon: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name carries the ActorProcess owner and an address suffix, both dropped here
// TESObjectWEAP::WEAPON_TYPE, WEAPON_TYPE::kBow, WEAPON_TYPE::kCrossbow, TESObjectWEAP::weaponData, TESObjectWEAP::animationType, a_left: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/inventory/InventoryEntryData_2284d0.h
// PlayerControls::RequestAction, kRequestActionMode, g_playerControls31a5698, Text_191d488, IsBowType6c8830, GetRightWeapon6c8830, a_process, kStopActionKind, kActionRightInterrupt, kActionIdle, a_action, a_mode, unk*: GUESS(low)
// Actor, TESActionData, BGSDefaultObjectManager, BSFixedStringCI and their members: from the included merged headers, labelled there
// InventoryEntryData::object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/inventory/InventoryEntryData_2284d0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/Actor_6b6cb0.h"
#include "bsscript/Actor_6c5220.h"
#include "unmapped/support/FreeFunction_549640.h"
#include "../inventory/InventoryEntryData_2284d0.h"

extern const char Text_191d488[];

// A weapon. Partial view: the members before its data are modelled by the bytes they take.
class TESObjectWEAP : public TESBoundObject
{
public:
    enum class WEAPON_TYPE : std::uint8_t
    {
        kBow = 7,
        kCrossbow = 9
    };

    // The part of the weapon data read here.
    struct Data
    {
        std::uint8_t unk00[0x15];   // 00
        WEAPON_TYPE  animationType;  // 15
    };

    std::uint8_t unk30[0x158];  // 30
    Data         weaponData;    // 188
};
static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19D, "TESObjectWEAP animation type offset");

// Whether a weapon shoots arrows or bolts.
inline bool IsBowType6c8830(const TESObjectWEAP* a_weapon)
{
    const TESObjectWEAP::WEAPON_TYPE type = a_weapon->weaponData.animationType;
    return type == TESObjectWEAP::WEAPON_TYPE::kBow || type == TESObjectWEAP::WEAPON_TYPE::kCrossbow;
}

class AIProcess
{
public:
    InventoryEntryData* GetCurrentlyEquippedWeapon(bool a_left);  // callee at 0x720660
};

// The weapon that a process has in the right hand, or null; a character without a process has none.
inline InventoryEntryData* GetRightWeapon6c8830(AIProcess* a_process) { return a_process ? a_process->GetCurrentlyEquippedWeapon(false) : nullptr; }

// The default objects this function asks for.
constexpr std::int32_t kActionRightInterrupt = 52;
constexpr std::int32_t kActionIdle = 64;

// The mode the player's actions are asked in.
constexpr std::uint32_t kRequestActionMode = 2;

class PlayerControls
{
public:
    void RequestAction(std::int32_t a_action, std::uint32_t a_mode);  // callee at 0x7ae440
};

extern PlayerControls* g_playerControls31a5698;
