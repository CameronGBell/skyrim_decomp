// Source exposure: mixed (the pinned image listing; the sibling decompilation momusdigital/f4_decomp; community declarations; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body, with the failure report that this game keeps, and checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_b_o2.cpp:495
// TESCondition, TESCondition::IsTrue: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: ConditionItemIsTrue::operator(), from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_b_o2.cpp:481 (CC0-1.0)
// ConditionItemIsTrue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script_tls_0x620, Script_tls_0x640, Script_tls_0x648, Script_tls_0x650, a_item, a_isTrue, quietFailure, inGroup, groupQuiet, groupReported, reported, itemTrue, oldQuest, oldEvent, oldActor, oldPackageData: GUESS(low)
// TESConditionItem, ConditionCheckParams, TESQuest, BGSStoryEvent, BGSPackageDataList, TESObjectREFR, Actor: from TESConditionItem_4a7b10.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESConditionItem_4a7b10.h"

// Asks one item.
struct ConditionItemIsTrue
{
    bool operator()(const TESConditionItem& a_item, ConditionCheckParams& a_params) const { return a_item.IsTrue(a_params); }
};

// A list of conditions.
class TESCondition
{
public:
    template <class T>
    bool IsTrue(ConditionCheckParams& a_params, const T& a_isTrue) const;  // compared: 0x4a6fa0

    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

// What the running condition is asked with; kept for each thread and put back at the end.
extern __declspec(thread) TESQuest*           Script_tls_0x620;
extern __declspec(thread) BGSPackageDataList* Script_tls_0x640;
extern __declspec(thread) TESObjectREFR*      Script_tls_0x648;
extern __declspec(thread) BGSStoryEvent*      Script_tls_0x650;
