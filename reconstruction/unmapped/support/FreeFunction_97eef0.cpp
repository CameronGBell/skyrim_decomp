// Source exposure: mixed (community declarations and sibling names through an included header; the pinned image listing and exception data).
// Code origin: original reconstruction from the pinned image listing; the array type is from bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x97eef0 Function97eef0
// Adapted bodies: none.
#include "FreeFunction_97eef0.h"

// Visits the next skill's perk tree, appends its built nodes to the menu array, and advances index1D0.
void Function97eef0(StatsMenu_97eef0* a_menu)
{
    std::int32_t skillId = 0x9E;
    const std::int32_t index = a_menu->index1D0;
    if (index == 7) {
        skillId = 0x9F;
    } else if (index > 7) {
        skillId = 0x18;
    }

    if (!g_useSpecialSkills_97eef0) {
        const std::uint32_t skillIdx = static_cast<std::uint32_t>(index - 6);
        skillId = 0xB;
        if (skillIdx < a_menu->skills50.QSize()) {
            skillId = a_menu->skills50.QItems()[skillIdx];
        }
    }

    const SkillInfo_97eef0* info = GetSkillInfo_97eef0(skillId);
    PerkTree_97eef0* tree = info->perkTree118;
    if (tree != nullptr && (!g_useSpecialSkills_97eef0 || static_cast<std::uint32_t>(skillId - 0x9E) <= 1)) {
        void* root = a_menu->FindRoot(a_menu->index1D0 - 6);
        if (root != nullptr) {
            NodeObj_97eef0* objB = a_menu->obj90;
            NodeObj_97eef0* objA = a_menu->obj88;
            PerkBuilder_97eef0 builder(
                skillId,
                root,
                objA->GetNode03(),
                objB->GetNode03(),
                a_menu->pos1F8,
                a_menu->dir1D4,
                info->flag120);
            tree->Visit(builder);
            builder.results30.AppendTo(a_menu->nodes2C0);
        }
    }

    ++a_menu->index1D0;
}
