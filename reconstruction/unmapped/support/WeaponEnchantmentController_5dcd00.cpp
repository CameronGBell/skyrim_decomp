// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// WeaponEnchantmentController, WeaponEnchantmentController::GetAttachRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x5dcd00 WeaponEnchantmentController::GetAttachRoot
#include "WeaponEnchantmentController_5dcd00.h"

// Validates or rebuilds the cached weapon attach root node for the equipped weapon and camera perspective.
WeaponAttachNode* WeaponEnchantmentController::GetAttachRoot()
{
    std::int32_t handMode = owner->GetHandMode();
    WeaponEquippedEntry* entry = actor->GetEquippedEntry(handMode == 0);
    WeaponForm* equippedForm = entry ? entry->GetObject() : nullptr;
    if (!equippedForm || !equippedForm->IsWeapon() || equippedForm != cachedWeapon)
    {
        attachRoot.Clear();
    }
    if (attachRoot.ptr && !attachRoot.ptr->parent)
    {
        attachRoot.Clear();
    }
    bool firstPerson = (actor == gWeaponPlayerRef && !actor->IsThirdPerson());
    if (!attachRoot.ptr || firstPerson != firstPersonFlag)
    {
        RebuildAttachRoot();
    }
    return attachRoot.ptr;
}
