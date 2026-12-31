// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d59b0 TESObjectREFR::CastWornEnchantments
// CI hash: 0x5d59b0 ?CastWornEnchantments@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none.
#include "TESObjectREFR_5d59b0.h"

// Shows every worn item to the visitor that casts its enchantment through the instant caster.
void TESObjectREFR::CastWornEnchantments()
{
    CastWornEnchantmentsVisitor visitor(this, GetMagicCaster(CastingSource::kInstant));
    InventoryChanges* const     changes = GetInventoryChanges();
    if (changes) {
        changes->VisitWornItems(visitor);
    }
}
