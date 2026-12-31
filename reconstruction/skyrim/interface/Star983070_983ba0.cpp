// Source exposure: mixed (pinned image listing; names from the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os-root-includes.json
// Adapted bodies: none.
// 0x983ba0 Star983070::GetPerkState
// CI hash: 0x983ba0 ?GetPerkState@Star983070@@QEBAII@Z
#include "Star983070_983ba0.h"

// Asks about the star itself, not about a line to one of its children.
constexpr std::uint32_t kNoLine = 0xFFFFFFFF;

// The perk tree of a skill, or nothing for a number that is no skill.
static inline PerkTree9812b0* GetPerkTree(std::int32_t a_skill)
{
    const ActorValueInfo* const info = ActorValueList::GetActorValueInfo(a_skill);
    return info ? info->perkTree : nullptr;
}

// With a_line kNoLine: 2 when the player has the perk of this star, 1 when the player could take it, else 0. With the number of a
// child: 1 when the player has both this perk and the child's, else 0.
std::uint32_t Star983070::GetPerkState(std::uint32_t a_line) const
{
    std::uint32_t         state = 0;
    PerkTree9812b0* const perkTree = GetPerkTree(skill);
    if (perkTree) {
        PerkFinder9812b0 finder(perkIndex);
        perkTree->Visit9812b0(finder);
        if (finder.result) {
            BGSPerk* const perk = finder.result->perk;
            const bool     hasPerk = g_player3230778->Function69f920(perk) != 0;
            if (a_line == kNoLine) {
                if (hasPerk) {
                    state = 2;
                } else if (perk->GetRequiredLevel() < g_player3230778->GetLevel() && perk->perkConditions.IsTrue(g_player3230778, nullptr)) {
                    state = 1;
                }
            } else if (hasPerk && a_line < finder.result->children.QSize()) {
                const BGSSkillPerkTreeNode* const child = finder.result->children[a_line];
                if (child && g_player3230778->Function69f920(child->perk)) {
                    state = 1;
                }
            }
        }
    }
    return state;
}
