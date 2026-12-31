// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information and sibling decompilation code through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9711f0 RaceSexMenu::SetApparelWorn9711f0
// CI hash: 0x9711f0 ?SetApparelWorn9711f0@RaceSexMenu@@QEAAX_N@Z
// Adapted bodies: none
// objects, changes, visitor, i: GUESS(low)
#include "RaceSexMenu_9711f0.h"

// The list keeps its entries when the items go back on.
void RaceSexMenu::SetApparelWorn9711f0(bool a_worn)
{
    if (a_worn) {
        for (std::uint32_t i = 0; i < unequippedApparel.iSize; ++i) {
            TESBoundObject* const* const objects = static_cast<TESBoundObject* const*>(unequippedApparel.QBuffer());
            static_cast<ActorEquipManager_9711f0*>(g_actorEquipManager)->EquipObject(g_playerCharacter, objects[i], nullptr, 1, nullptr, false, false, true, false);
        }
        g_playerCharacter->CastPermanentMagic(false, true, true, true);
    } else {
        InventoryChangesOwner* const changes = g_playerCharacter->GetInventoryChanges();
        ApparelUnequipper            visitor(g_playerCharacter->race, &unequippedApparel);
        changes->VisitWornItems(visitor);
    }
    g_playerCharacter->DoReset3D(true);
}
