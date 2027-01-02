// Source exposure: mixed (the pinned image listing; the Fallout: New Vegas sibling and its symbol files (sibling symbol map); the Fallout 3 and Fallout 4 siblings, read during the review; community declarations; further sources through the included merged headers, which name them).
// Code origin: adapted from the cited sibling body, changed to the steps of the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/testopic.cpp:1983 (TESTopic::CreateConversation; adapted)
// Adapted bodies: TESTopic::CreateConversation, from the file above (CC0-1.0)
// 0x3eeeb0 TESTopic::CreateConversation
// topic, previous, item, reply, links, linkCount, used, pick, allTried, i: GUESS(low)
#include "TESTopic_3eeeb0.h"

#include <cstdlib>

// Fills a list with what two speakers say to each other, starting from a topic: each answer is followed by a topic picked at
// random from those linked to it. Returns the number of items.
std::uint32_t TESTopic::CreateConversation(TESObjectREFR* a_speaker, TESObjectREFR* a_target, DialogueList* a_list, TESTopic* a_start)
{
    while (a_list && !a_list->IsEmpty()) {
        delete a_list->m_item;
        a_list->RemoveHead();
    }

    if (a_list && a_speaker && a_target) {
        TESTopic* previous = nullptr;
        srand(static_cast<unsigned int>(_time64(nullptr)));

        TESTopic* topic = a_start;
        while (topic && CountItems(a_list) < kMaxItems) {
            DialogueItem* const item = topic->CreateDialogueItem(a_speaker, a_target, nullptr, previous, a_list);
            if (!item) {
                break;
            }
            a_list->AddTail(item);
            previous = topic;
            topic = nullptr;

            DialogueItem* reply = nullptr;
            bool          allTried = false;
            // NOTE: original does not check the number of links against the length of this array
            int           used[kMaxLinks] = {};
            int           pick = -1;
            while (!reply && !allTried) {
                if (item->topicInfo) {
                    TopicList*          links = FindTopicLinks(g_infoLists209df38, item->topicInfo);
                    const std::uint32_t linkCount = CountItems(links);
                    if (linkCount) {
                        // picks are counted from one
                        if (pick == -1) {
                            pick = rand() % linkCount + 1;
                        } else {
                            while (used[pick - 1]) {
                                pick = rand() % linkCount + 1;
                            }
                        }
                    }
                    if (pick > 0) {
                        used[pick - 1] = 1;
                    }

                    for (int i = 0; i < pick && links && !links->IsEmpty(); ++i) {
                        topic = links->m_item;
                        links = links->m_pkNext;
                    }

                    allTried = true;
                    for (std::uint32_t i = 0; i < linkCount && allTried; ++i) {
                        if (!used[i]) {
                            allTried = false;
                        }
                    }
                    // NOTE: original does not test for a missing topic here, and never frees the reply, which only tells whether there is one
                    reply = topic->CreateDialogueItem(a_speaker, a_target, nullptr, previous, a_list);
                } else {
                    allTried = true;
                }
            }
        }
    }
    return CountItems(a_list);
}
