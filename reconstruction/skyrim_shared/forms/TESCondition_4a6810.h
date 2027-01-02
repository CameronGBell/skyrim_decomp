// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: project declarations for the condition list and its out-of-line calls.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCondition, TESCondition::TESCondition, TESCondition::~TESCondition, TESCondition::head, TESConditionItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::ClearAllConditionItems, TESCondition::LoadConditions, a_file: GUESS(low)
#pragma once

#include <cstddef>

struct TESConditionItem;
class TESFile;

class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0
    ~TESCondition();  // inferred callee at 0x4a6810
    void ClearAllConditionItems();
    void LoadConditions(TESFile* a_file);  // callee at 0x4a6870

    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");
static_assert(offsetof(TESCondition, head) == 0, "condition list head");
