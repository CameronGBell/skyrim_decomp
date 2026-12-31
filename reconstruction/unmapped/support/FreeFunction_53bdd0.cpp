// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x53bdd0 Function53bdd0
// Adapted bodies: none
#include "FreeFunction_53bdd0.h"

// Collects matching topic info entries across manager quests, picks one at random if any were found, and marks its flag when needed.
TopicInfo_53bdd0* Function53bdd0(Manager_53bdd0* a_manager, std::uint32_t a_typeA, std::uint32_t a_typeB, Ref_53bdd0* a_refA, Ref_53bdd0* a_refB, void* a_context, void* a_branch)
{
    Search_53bdd0 search;

    search.matcher.collector = &search.collector;
    search.matcher.typeB = a_typeB;
    search.matcher.branch = a_branch;
    search.matcher.typeA = a_typeA;
    search.matcher.handleA = a_refA->CreateRefHandle();
    search.matcher.handleB = a_refB->CreateRefHandle();
    search.matcher.unk18 = a_context;

    if (a_manager->count != 0) {
        Quest_53bdd0**       it = a_manager->quests;
        Quest_53bdd0** const end = it + a_manager->count;
        while (it != end) {
            if ((*it)->CheckMatch(search.matcher)) {
                break;
            }
            ++it;
        }
    }

    const std::uint32_t count = search.collector.items.size;
    if (count != 0) {
        static Generator_53bdd0 generator;
        const std::uint32_t     index = generator.Next(0xFFFFFFFFu) % count;
        search.collector.chosen = search.collector.items.Items()[index];
    }

    if (search.collector.chosen && (search.collector.chosen->topicData20->flags30 & 1u) != 0) {
        search.collector.chosen->flags3C |= 0x8000u;
    }

    return search.collector.chosen;
}
