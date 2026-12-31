// Near miss: 76.86% | register-schedule
// Source exposure: mixed (community declarations; sibling game-code and sibling symbol data through the included array and table headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search and append are those of the included "bscore" array header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x446550 BGSSkillPerkTreeNode::Function446550
#include "include/446550/BGSSkillPerkTreeNode_446550.h"

BSContainer::ForEachResult BGSSkillPerkTreeNode::Function446550(PerkTreeCollector446550& a_collector)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;

    ScatterTable_446780& seenNodes = a_collector.seenNodes;
    std::uint32_t crc;
    GenerateCRC_446780(crc, reinterpret_cast<std::uintptr_t>(this));
    if (Entry_446780* const entries = seenNodes.pTable) {
        Entry_446780* slot = &entries[crc & (seenNodes.uiSize - 1)];
        if (slot->pNext) {
            do {
                if (slot->Key == reinterpret_cast<std::uintptr_t>(this)) {
                    return result;
                }
                slot = slot->pNext;
            } while (slot != seenNodes.pSentinel);
        }
    }

    if (BSTArrayFindAppend_645480::Find(a_collector.ordered, this) == BSTArrayFindAppend_645480::kNotFound) {
        BSTArrayFindAppend_645480::Append(a_collector.ordered, this);
    }
    NoOpPreviousValueFunctor_446780 keepOld;
    seenNodes.SetAtImpl(reinterpret_cast<std::uintptr_t>(this), true, keepOld);

    for (std::uint32_t i = 0; result == BSContainer::ForEachResult::kContinue && i < children.iSize; ++i) {
        result = static_cast<BGSSkillPerkTreeNode**>(children.QBuffer())[i]->Function446550(a_collector);
    }
    return result;
}
