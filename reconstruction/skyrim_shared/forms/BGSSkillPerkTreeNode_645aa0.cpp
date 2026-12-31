// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the node is included from skyrim_shared/forms/BGSSkillPerkTreeNode.h and the form from skyrim_shared/forms/TESForm.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x645aa0 BGSSkillPerkTreeNode645aa0::Function645aa0
// CI hash: 0x645aa0 ?Function645aa0@BGSSkillPerkTreeNode645aa0@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: none
#include "BGSSkillPerkTreeNode_645aa0.h"

// Turns the ids stored in place of the perk and the skill into the forms they name, and reports a missing perk.
void BGSSkillPerkTreeNode645aa0::Function645aa0(TESForm* a_owner)
{
    std::uint32_t id;
    if (static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(perk)) != 0) {
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(perk));
        if (a_owner) {
            AddFormCompileIndex1e6d00(id, GetFormFile1e5ae0(a_owner, -1));
            perk = dynamic_cast<BGSPerk*>(LookupFormByID1e5860(id));
            if (!perk) {
                ReportProblem21fe70(g_perkMissing190d3f0, id, a_owner->GetFormEditorID(), IdOf(a_owner));
                perk = nullptr;
            }
        }
    }
    id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(associatedSkill));
    if (id != 0) {
        // NOTE: original repeats the same lookup once per skill and never uses the counter.
        for (std::uint32_t i = 0; i < kSkillCount; ++i) {
            TESForm* form = LookupFormByID1e5860(id);
            if (form) {
                associatedSkill = static_cast<ActorValueInfo*>(form);
            }
        }
        // BUG: original; the field still holds the id when no form is found, so a missing skill is never reported.
        if (!associatedSkill) {
            ReportProblem21fe70(g_skillMissing190d440, id, a_owner->GetFormEditorID(), IdOf(a_owner));
            associatedSkill = nullptr;
        }
    }
}
