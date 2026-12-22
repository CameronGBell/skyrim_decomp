// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x155260 SpellItem::InitializeAfterAllFormsAreReadFromFile
// Adapted bodies: none
#include "SpellItem_155260.h"

// Initializes spell display, default equip slot, and compiled target reference after loading forms.
void SpellItem::InitializeAfterAllFormsAreReadFromFile()
{
    if (static_cast<bool>((flags10 >> 3) & 1u)) {
        return;
    }

    InitializeBase1507d0();
    menuDisplayA0.Function1d8ff0(this);
    equipType90.Function1d7240(this);

    if (equipType90.GetEquipSlot() == nullptr) {
        equipType90.SetEquipSlot(BGSDefaultObjectManager::GetDefaultObject(0x15u));
    }

    ResolveFormID(castingPerkE0);
}
