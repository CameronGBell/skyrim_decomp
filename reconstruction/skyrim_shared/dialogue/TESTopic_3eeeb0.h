// Source exposure: mixed (the pinned image listing; the Fallout: New Vegas sibling and its symbol files (sibling symbol map); the Fallout 3 and Fallout 4 siblings, read during the review; community declarations; further sources through the included merged headers, which name them).
// Code origin: adapted from the cited sibling body, changed to the steps of the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/testopic.cpp:1983 (TESTopic::CreateConversation; adapted)
// Adapted bodies: TESTopic::CreateConversation, from the file above (CC0-1.0); FindTopicLinks has the steps of FindInfoList in the merged skyrim_shared/dialogue/TESTopicInfo_3f22c0.h (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:30938 resembles CountItems (read during the review; the same count as a member; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_f4_mbsuntypedpointerhandle.cpp:148 resembles CountItems (read during the review; the same count without the null test; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141010000_6_o2.cpp:368 resembles FindTopicLinks (read during the review; the same search as a member, also at line 725 there; nothing was adapted from it; CC0-1.0)
// TESTopic::CreateConversation: SYMBOLS(fnv-x360-pdb)
// TESTopic::CreateDialogueItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESTopic, TESTopicInfo, TESObjectREFR, DialogueItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the function uses
// DialogueItem::topicInfo: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2e0660.h
// DialogueList, TopicList, TopicLinkMap, g_infoLists209df38, CountItems, FindTopicLinks, kMaxItems, kMaxLinks: GUESS(low)
// unk00, unk28, a_time, a_speaker, a_target, a_info, a_previous, a_list, a_start, a_map, count, node, result, hash, entry: GUESS(low)
// _time64: OBSERVED; the runtime library exports the name
// BSSimpleList, BSTHashMap, TESForm, TESFullName: from bscore/BSSimpleList.h, bscore/BSTHashMap_3dad50.h and skyrim_shared/forms/TESBoundObject_262530.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList.h"
#include "../../bscore/BSTHashMap_3dad50.h"
#include "../forms/TESBoundObject_262530.h"

class TESObjectREFR;
class TESTopic;
class TESTopicInfo;

// One thing that a speaker is about to say.
class DialogueItem
{
public:
    ~DialogueItem();  // callee at 0x5ec640

    std::uint64_t unk00[4];   // 00
    TESTopicInfo* topicInfo;  // 20
    std::uint64_t unk28[4];   // 28
};
static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem size");
static_assert(offsetof(DialogueItem, topicInfo) == 0x20, "DialogueItem::topicInfo offset");

using DialogueList = BSSimpleList<DialogueItem*>;
using TopicList = BSSimpleList<TESTopic*>;
using TopicLinkMap = BSTHashMap<const TESTopicInfo*, TopicList*>;

// The time in seconds, from the C runtime; declared here so that the time header is not needed.
extern "C" __declspec(dllimport) std::int64_t __cdecl _time64(std::int64_t* a_time);

// The topics that can follow an answer, by the answer.
extern TopicLinkMap g_infoLists209df38;  // rva: 0x209df38

// A topic of conversation. No data member is used here.
class TESTopic : public TESForm, public TESFullName
{
public:
    // A conversation does not get longer than this.
    static constexpr std::uint32_t kMaxItems = 100;
    // How many topics that follow one answer are kept track of.
    static constexpr std::uint32_t kMaxLinks = 500;

    static std::uint32_t CreateConversation(TESObjectREFR* a_speaker, TESObjectREFR* a_target, DialogueList* a_list, TESTopic* a_start);  // compared: 0x3eeeb0

    DialogueItem* CreateDialogueItem(TESObjectREFR* a_speaker, TESObjectREFR* a_target, TESTopicInfo* a_info, TESTopic* a_previous, DialogueList* a_list);  // callee at 0x3ef230
};

// How many nodes of a list hold an item; a missing list has none. The copy for dialogue items stands at 0x3f0ad0.
template <class T>
inline std::uint32_t CountItems(const BSSimpleList<T>* a_list)
{
    std::uint32_t count = 0;
    if (a_list) {
        const BSSimpleList<T>* node = a_list;
        do {
            if (node->m_item) {
                ++count;
            }
            node = node->m_pkNext;
        } while (node);
    }
    return count;
}

// The topics that can follow an answer, or null.
inline TopicList* FindTopicLinks(const TopicLinkMap& a_map, const TESTopicInfo* a_info)
{
    TopicList*          result = nullptr;
    const std::uint32_t hash = TopicLinkMap::CalcHash(a_info);
    if (a_map._entries) {
        const TopicLinkMap::Entry* entry = &a_map._entries[hash & (a_map._capacity - 1)];
        if (!entry->IsEmpty()) {
            do {
                if (entry->first == a_info) {
                    result = entry->second;
                    break;
                }
                entry = entry->next;
            } while (entry != a_map._sentinel);
        }
    }
    return result;
}
