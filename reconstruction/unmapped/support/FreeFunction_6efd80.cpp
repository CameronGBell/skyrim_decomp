// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included TESObjectREFR.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Source exposure: mixed (community declarations and CrashLogger PDB names through the included shared headers; the pinned image listing; through the included array header: sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0x6efd80 FreeFunction_6efd80::Function6efd80
// Adapted bodies: none.
#include "FreeFunction_6efd80.h"

// Records an object found on a reference when it passes the filter and the reference is in the same space: its
// reference, the object, how many the reference holds (one when it holds no inventory) and the caller's value.
void FreeFunction_6efd80::Function6efd80(TESBoundObject* a_object, TESObjectREFR* a_ref, std::uint64_t a_value)
{
    const bool accepted = (unk10 && HasValue_49dca0(a_object, unk10)) || (unk18 && unk18 == a_object) || (!unk10 && !unk18);
    if (!accepted) {
        return;
    }
    const TESForm* const space = a_ref->Function2f3d30();
    if (space != unk00->Function2f3d30()) {
        return;
    }

    Element6efce0 entry;
    entry.unk08 = a_object;
    entry.unk00 = HandleOf(a_ref).handle;
    entry.unk20 = 2;
    entry.unk10 = 1;
    if (a_ref->GetContainer()) {
        if (InventoryChanges* const changes = a_ref->GetInventoryChanges()) {
            entry.unk10 = changes->GetItemCount(a_object);
        }
    }
    entry.unk18 = a_value;
    unk28.Add(entry);
}
