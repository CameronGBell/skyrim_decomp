// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7397e0 PlayerCharacter::GetEquippedWeaponsDamage
// Adapted bodies: none
#include "PlayerCharacter_7397e0.h"

namespace
{
    // Round a float value upward at a 0.5 fractional boundary.
    static inline float RoundHalfUp(float value)
    {
        std::int32_t whole = static_cast<std::int32_t>(value);
        return static_cast<float>(whole + static_cast<std::int32_t>((value - static_cast<float>(whole)) >= 0.5f));
    }
}

// Sum rounded damage for equipped right weapon, optional ammo, and left weapon.
float PlayerCharacter::GetEquippedWeaponsDamage()
{
    InventoryEntryData* rightEntry = currentProcess ? currentProcess->GetCurrentWeapon(false) : nullptr;
    TESForm* rightForm = rightEntry ? rightEntry->object : nullptr;
    InventoryEntryData* ammo = currentProcess ? currentProcess->GetCurrentAmmo() : nullptr;

    TESObjectWEAP* rightWeapon = static_cast<TESObjectWEAP*>(rightForm);
    if (rightWeapon && rightWeapon->formType != 0x29) {
        rightWeapon = nullptr;
    }

    float damage = 0.0f;
    if (rightEntry) {
        TESForm* form = rightEntry->object;
        if (form) {
            if (form->formType == 0x29) {
                damage = Function73ac40(static_cast<TESObjectWEAP*>(form), nullptr, rightEntry->Function2287c0());
            } else if (form->formType == 0x2A) {
                damage = Function73ac40(nullptr, static_cast<TESAmmo*>(form), 1.0f);
            }
        }
    }

    float total = RoundHalfUp(damage);
    if (rightWeapon && static_cast<std::uint32_t>(static_cast<std::int32_t>(rightWeapon->animType) + 1) > 7u) {
        total += RoundHalfUp(GetDamage(ammo));
    }

    InventoryEntryData* leftEntry = currentProcess ? currentProcess->GetCurrentWeapon(true) : nullptr;
    return total + RoundHalfUp(GetDamage(leftEntry));
}
