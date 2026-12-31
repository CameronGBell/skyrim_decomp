// Source exposure: mixed (pinned image listing, community headers, CrashLogger PDB layouts and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned listing using labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3cfc20 TESQuest::Function3cfc20
// CI hash: 0x3cfc20 ?Function3cfc20@TESQuest@@QEAAXPEAUBGSQuestObjective@@@Z
#include "TESQuest_3cfc20.h"

// CompareObjectives, Node, previous, head, added, node, objective: GUESS(low)
// Order two objectives by index, treating equal indices alike.
static inline int CompareObjectives(const BGSQuestObjective* a, const BGSQuestObjective* b)
{
    if (a->index == b->index) {
        return 0;
    }
    return a->index > b->index ? 1 : -1;
}

// Insert before any objective with the same index.
// Insert before the first objective with an equal or greater index, then record its owner.
void TESQuest::Function3cfc20(BGSQuestObjective* objective)
{
    using Node = BSSimpleList<BGSQuestObjective*>;
    auto& head = objectives;
    if (objective) {
        bool added = false;
        Node* previous = nullptr;
        for (auto* node = &head; node && !added; node = node->m_pkNext) {
            if (!node->m_item) {
                node->m_item = objective;
                added = true;
            } else if (CompareObjectives(objective, node->m_item) > 0) {
                if (!node->m_pkNext) {
                    node->m_pkNext = new Node(objective);
                    added = true;
                }
            } else {
                if (!previous) {
                    head.AddHead(objective);
                } else {
                    previous->m_pkNext = new Node(objective);
                    previous->m_pkNext->m_pkNext = node;
                }
                added = true;
            }
            previous = node;
        }
    }
    // NOTE: original guards insertion but always sets the owner. Callers must supply an objective.
    objective->ownerQuest = this;
}
