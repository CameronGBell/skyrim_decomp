// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, AIProcess, InventoryEntryData, TESForm, TESObjectWEAP, TESAmmo, currentProcess, formType, AIProcess::GetCurrentAmmo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::GetEquippedWeaponsDamage, PlayerCharacter::GetDamage, AIProcess::GetCurrentWeapon: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::Function73ac40, RoundHalfUp, InventoryEntryData::Function2287c0, animType, unk*, leftHand, value, whole, rightEntry, rightWeapon, ammo, leftEntry, damage, total, form: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};

class TESObjectWEAP : public TESForm
{
public:
    std::uint8_t unk1B[0x182];
    std::int8_t animType;
};

class TESAmmo : public TESForm
{
};

class InventoryEntryData
{
public:
    TESForm* object;

    float Function2287c0();
};

class AIProcess
{
public:
    InventoryEntryData* GetCurrentWeapon(bool leftHand);
    InventoryEntryData* GetCurrentAmmo();
};

class PlayerCharacter
{
public:
    std::uint8_t unk00[0xF8];
    AIProcess* currentProcess;

    float GetEquippedWeaponsDamage();
    float GetDamage(InventoryEntryData* entry);
    float Function73ac40(TESObjectWEAP* weapon, TESAmmo* ammo, float mult);
};
