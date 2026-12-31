// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 3 and FO4 sibling sources, cited for a resemblance only and found by the origin check after drafting; the pinned image listing; through bscore/BSTMapBase_3154f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d5280 TESQuest::Function3d5280
// CI hash: 0x3d5280 ?Function3d5280@TESQuest@@QEAAXPEAVBGSBaseAlias@@@Z
// Adapted bodies: none known. The origin check reports TESForm::GetFormID as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:288 (MIT) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:27567 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_f4.cpp:239 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing; the map removal it inlines is BSTMapBase_3154f0::RemoveElement in bscore/BSTMapBase_3154f0.h, credited there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:27567 (TESForm::GetFormID resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_f4.cpp:239 (TESForm::GetFormID resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESQuest_3d5280.h"

// Forgets the form an alias holds and, for a reserving alias, drops one reservation of that form.
void TESQuest::Function3d5280(BGSBaseAlias* alias)
{
    if (!alias) {
        return;
    }
    BSWriteLockGuard guard(aliasAccessLock);
    TESForm* form = FindAliasData(alias->GetID());
    aliasForms.RemoveElement(alias->GetID());
    if ((alias->flags & BGSBaseAlias::kReserves) && form) {
        // NOTE: original does not test whether a count was found; without one the subtraction wraps around and that count is stored.
        std::uint32_t reservations = 0;
        g_reservedFormCounts209cc28.Find(form->GetFormID(), reservations);
        const std::uint32_t remaining = --reservations;
        if (reservations == 0) {
            g_reservedFormCounts209cc28.RemoveElement(form->GetFormID());
        } else {
            g_reservedFormCounts209cc28.SetAt(form->GetFormID(), remaining);
        }
    }
}
