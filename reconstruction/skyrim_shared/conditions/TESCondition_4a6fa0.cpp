// Source exposure: mixed (the pinned image listing; the sibling decompilation momusdigital/f4_decomp; community declarations; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body, with the failure report that this game keeps, and checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_b_o2.cpp:495
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x4a6fa0 TESCondition::IsTrue
// Adapted bodies: TESCondition::IsTrue, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_b_o2.cpp:495 (CC0-1.0).
#include "TESCondition_4a6fa0.h"

// Asks the items one after another. Items marked "or" form a group, of which one has to hold; all groups and all other
// items have to hold. On the way it keeps whether a failure is one that the caller should be told about.
template <class T>
bool TESCondition::IsTrue(ConditionCheckParams& a_params, const T& a_isTrue) const
{
    a_params.unk28 = false;
    const TESConditionItem* item = head;
    bool result = true;
    if (item) {
        bool quietFailure = false;
        bool inGroup = false;
        bool groupQuiet = false;
        bool itemTrue = false;
        bool groupReported = false;

        TESQuest* const oldQuest = Script_tls_0x620;
        Script_tls_0x620 = a_params.quest;
        BGSStoryEvent* const oldEvent = Script_tls_0x650;
        Script_tls_0x650 = a_params.questStartEvent;
        TESObjectREFR* const oldActor = Script_tls_0x648;
        Script_tls_0x648 = a_params.scopeActor;
        BGSPackageDataList* const oldPackageData = Script_tls_0x640;
        Script_tls_0x640 = a_params.packageDataList;

        do {
            if (!inGroup) {
                itemTrue = a_isTrue(*item, a_params);
                if (!(item->data.flags & 1)) {
                    if (result && itemTrue) {
                        result = true;
                    } else {
                        result = false;
                    }
                    if (!itemTrue && !a_params.unk28) {
                        quietFailure = true;
                    }
                } else {
                    groupReported = a_params.unk28;
                    groupQuiet = false;
                    inGroup = true;
                    if (!groupReported && !itemTrue) {
                        groupQuiet = true;
                    }
                }
            } else {
                if (!itemTrue) {
                    itemTrue = a_isTrue(*item, a_params);
                    const bool reported = a_params.unk28;
                    if (groupReported || reported) {
                        groupReported = true;
                    }
                    if (!reported && !itemTrue) {
                        groupQuiet = true;
                    }
                }
                if (!(item->data.flags & 1)) {
                    inGroup = false;
                    if (result && itemTrue) {
                        result = true;
                    } else {
                        result = false;
                        if (groupReported && !groupQuiet) {
                            a_params.unk28 = true;
                        } else {
                            quietFailure = true;
                        }
                    }
                }
            }
            if (!result && !inGroup && !a_params.unk28) {
                break;
            }
            item = item->next;
        } while (item);

        if (inGroup) {
            if (result && itemTrue) {
                result = true;
            } else {
                result = false;
                if (groupReported && !groupQuiet) {
                    a_params.unk28 = true;
                } else {
                    quietFailure = true;
                }
            }
        }
        if (result || quietFailure) {
            a_params.unk28 = false;
        }

        Script_tls_0x620 = oldQuest;
        Script_tls_0x650 = oldEvent;
        Script_tls_0x648 = oldActor;
        Script_tls_0x640 = oldPackageData;
    }
    return result;
}

template bool TESCondition::IsTrue<ConditionItemIsTrue>(ConditionCheckParams& a_params, const ConditionItemIsTrue& a_isTrue) const;
