// Source exposure: mixed (sibling sources; the executable's run-time type information; community declarations; bsscript/Script_3323e0.h, skyrim_shared/forms/TESForm.h, skyrim_shared/actors/ActorLockData_268420.h and skyrim/papyrus/FreeFunction_a308f0.h, labelled there; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; the condition on the faction follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x268000 DoorLock::IsAnOwner
// CI hash: 0x268000 ?IsAnOwner@DoorLock@@QEBA_NAEBVActorLockData@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_a_f2.cpp:165
// Adapted bodies: DoorLock::IsAnOwner, from src/f4staging/f4blk_140300000_a_f2.cpp (0x14030abb0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// g_eps17ed698: from skyrim/papyrus/FreeFunction_a308f0.h, labelled there
// Labels: in the header of this unit.
#include "DoorLock_268000.h"

#include <cmath>
#include "../../skyrim/papyrus/FreeFunction_a308f0.h"

// Whether the actor base may pass as an owner. Someone other than the owner passes when the owner is a faction that is asked
// for, or when the global is set; a faction also wants the needed rank. Without an owner form nobody passes.
bool DoorLock::IsAnOwner(const ActorLockData& a_data, bool a_useFaction) const
{
    bool result = false;
    if (pOwnershipForm) {
        result = true;
        if (pOwnershipForm != a_data.pActorBase) {
            TESFaction* faction = nullptr;
            if (pOwnershipForm->formType == kFaction) {
                faction = static_cast<TESFaction*>(pOwnershipForm);
            }
            if (!faction || !a_useFaction) {
                if (!pOwnershipGlobal || !(std::fabs(pOwnershipGlobal->value) > g_eps17ed698)) {
                    result = false;
                }
            }
            if (faction && a_data.pActorBase && a_data.pActorBase->GetFactionRank(faction, false) < iOwnershipRank) {
                result = false;
            }
        }
    }
    return result;
}
