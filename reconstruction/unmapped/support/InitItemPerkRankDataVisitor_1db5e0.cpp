// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1db5e0 InitItemPerkRankDataVisitor::Visit
// CI hash: 0x1db5e0 ?Visit@InitItemPerkRankDataVisitor@@UEAAIPEAUPerkRankData@@@Z
// Adapted bodies: none
#include "InitItemPerkRankDataVisitor_1db5e0.h"

// Turns the perk id of the entry into the perk it names, and goes on to the next entry.
std::uint32_t InitItemPerkRankDataVisitor::Visit(PerkRankData* a_entry)
{
    if (a_entry) {
        TESForm* const form = owner;
        std::uint32_t  id = a_entry->perkID;
        if (id != 0 && form) {
            AddFormCompileIndex1e6d00(id, GetFormFile1e5ae0(form, -1));
            a_entry->perk = dynamic_cast<BGSPerk*>(LookupFormByID1e5860(id));
        }
    }
    return 1;
}
