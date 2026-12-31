// Source exposure: mixed (the image's run-time type information; declarations of community declarations, a sibling source and CrashLogger PDB names through CombatBehaviorThread.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorChildSelector_87c770: from CombatBehaviorChildSelector_87c770.h, labelled there; its Enter is the compared body
// ConditionalChildSelector: EXE_RTTI
// ConditionalChildSelector::SelectChild, a_node, a_previous: GUESS(low); the merged unit unmapped/support/FreeFunction_870110.h has it as a free function
#pragma once

#include "CombatBehaviorChildSelector_87c770.h"

#include <cstdint>

// Picks the next child of the node after a_previous, or kNoChild.
class ConditionalChildSelector
{
public:
    std::int32_t SelectChild(const CombatBehaviorTreeNode* a_node, std::int32_t a_previous);  // compared callee: 0x870110
};
