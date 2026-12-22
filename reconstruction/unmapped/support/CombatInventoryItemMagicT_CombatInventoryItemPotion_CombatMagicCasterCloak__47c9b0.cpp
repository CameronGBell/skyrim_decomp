// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x47c9b0 CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_::~CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_
// CI hash: 0x47c9b0 ??_GCombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_@@UEAAPEAXI@Z
// Adapted bodies: none.

#include "CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak__47c9b0.h"

namespace {

void ReleaseCombatCloakEntry(CombatCloakEntry* a_entry)
{
    if (a_entry) {
        void* key = a_entry->GetPoolKey();
        // NOTE: original dereferences without null check
        CombatCloakPool* pool = GetCombatCloakPoolManager()->LookupPool(key);
        if (pool) {
            pool->ReleaseEntry(a_entry);
        }
    }
}

} // namespace

// Releases owned and pooled cloak combat entries and tears down member state.
CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_::
    ~CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_()
{
    if (owned10) {
        delete owned10;
    }
    owned10 = nullptr;
    ReleaseCombatCloakEntry(entry18);
    entry18 = nullptr;
    ReleaseCombatCloakEntry(entry20);
    entry20 = nullptr;
}
