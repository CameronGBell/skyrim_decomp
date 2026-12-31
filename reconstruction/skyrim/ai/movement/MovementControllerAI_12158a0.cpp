// Source exposure: mixed (the pinned image listing; through the included merged headers, community declarations, CrashLogger PDB names, sibling-build symbol names, the executable's run-time type names and the sources they name; sibling bodies through those headers, the sibling momusdigital/f4_decomp@ac7151ed and permitted sibling game code among them).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12158a0 MovementControllerAI::CollectChanges12158a0
// CI hash: 0x12158a0 ?CollectChanges12158a0@MovementControllerAI@@QEAA_NAEBUMovementControllerActiveSetDescription@@AEAV?$BSTArray@IVBSScrapArrayAllocator@@@@1AEAV?$BSTArray@USetChange_1214580@@VBSScrapArrayAllocator@@@@21122@Z
// Adapted bodies: FindPart follows BSTArray::GetItemIndex and RemoveFast is RemoveFast of the merged bscore/BSTArray_4c9920.h; through the merged bscore/BSTArray_3c39c0.h the unit runs BSTArray::Add, DestructItems and Clear
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:48 BSTArray::GetItemIndex (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 RemoveFast (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:37 BSTArray::Add (CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 BSTArray::Add (author-permission)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136 BSTArray::DestructItems, BSTArray::Clear (CC0-1.0)
// CollectChanges12158a0, presentArbiters, presentAgents, arbiter, agent, possible, found, index, name, a_parts, a_name, a_array, a_index, a_count, tail, moved, i, count: GUESS(low)
#include "MovementControllerAI_12158a0.h"

namespace
{
    // The place of the first part with this name, or kNotFound.
    inline std::uint32_t FindPart(const BSTArray<NamedPart_12158a0, BSScrapArrayAllocator>& a_parts, const char* a_name)
    {
        std::uint32_t       found = BSTArrayBase::kNotFound;
        const std::uint32_t count = a_parts._size;
        for (std::uint32_t i = 0; i < count && found == BSTArrayBase::kNotFound; ++i) {
            if (a_name == a_parts[i].name) {
                found = i;
            }
        }
        return found;
    }

    // Takes elements out of an array; elements from its end move into the gap.
    template <class T, class A>
    inline void RemoveFast(BSTArray<T, A>& a_array, std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = a_array._size - a_index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        a_array.MoveItems(a_array.QBuffer(), a_index, a_array._size - moved, moved, sizeof(T));
        a_array._size -= a_count;
    }
}

// Matches what the description names against the controller's arbiters, then its agents: lists what is kept and what starts,
// and then what stops; false when the description names a part the controller does not have or the counts do not add up.
bool MovementControllerAI::CollectChanges12158a0(const MovementControllerActiveSetDescription& a_setDescription,
    BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_stoppedArbiters, BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_stoppedAgents,
    BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_keptArbiters, BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_keptAgents,
    BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_list4, BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_list5,
    BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_startedArbiters, BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_startedAgents)
{
    bool possible = true;

    BSTArray<NamedPart_12158a0, BSScrapArrayAllocator> presentArbiters(arbiters._size);
    for (std::uint32_t i = 0; i < arbiters._size; ++i) {
        presentArbiters.Add(NamedPart_12158a0(arbiters[i].get()->GetName().value, i));
    }
    for (std::uint32_t i = 0; possible && i < a_setDescription.arbiters._size; ++i) {
        const char* const   name = a_setDescription.arbiters[i].name.value;
        const std::uint32_t found = FindPart(presentArbiters, name);
        possible = found != BSTArrayBase::kNotFound;
        if (possible) {
            const ActiveSmartPtr_1214580<MovementArbiter>& arbiter = arbiters[presentArbiters[found].index];
            const std::uint32_t index = presentArbiters[found].index;
            if (arbiter.pointerAndActive & ActiveSmartPtr_1214580<MovementArbiter>::kActive) {
                a_keptArbiters.Add(SetChange_1214580(index, i));
            } else {
                a_startedArbiters.Add(SetChange_1214580(index, i));
            }
            RemoveFast(presentArbiters, found, 1);
        }
    }
    if (possible) {
        for (std::uint32_t i = 0; i < presentArbiters._size; ++i) {
            if (arbiters[presentArbiters[i].index].pointerAndActive & ActiveSmartPtr_1214580<MovementArbiter>::kActive) {
                a_stoppedArbiters.AddAsRun(presentArbiters[i].index);
            } else {
                a_list4.AddAsRun(presentArbiters[i].index);
            }
        }
    }

    BSTArray<NamedPart_12158a0, BSScrapArrayAllocator> presentAgents(agents._size);
    for (std::uint32_t i = 0; i < agents._size; ++i) {
        presentAgents.Add(NamedPart_12158a0(agents[i].get()->GetName().value, i));
    }
    for (std::uint32_t i = 0; possible && i < a_setDescription.agents._size; ++i) {
        const char* const   name = a_setDescription.agents[i].name.value;
        const std::uint32_t found = FindPart(presentAgents, name);
        possible = found != BSTArrayBase::kNotFound;
        if (possible) {
            const ActiveSmartPtr_1214580<MovementAgent>& agent = agents[presentAgents[found].index];
            const std::uint32_t index = presentAgents[found].index;
            if (agent.pointerAndActive & ActiveSmartPtr_1214580<MovementAgent>::kActive) {
                a_keptAgents.Add(SetChange_1214580(index, i));
            } else {
                a_startedAgents.Add(SetChange_1214580(index, i));
            }
            RemoveFast(presentAgents, found, 1);
        }
    }
    if (possible) {
        for (std::uint32_t i = 0; i < presentAgents._size; ++i) {
            if (agents[presentAgents[i].index].pointerAndActive & ActiveSmartPtr_1214580<MovementAgent>::kActive) {
                a_stoppedAgents.AddAsRun(presentAgents[i].index);
            } else {
                a_list5.AddAsRun(presentAgents[i].index);
            }
        }
        possible = a_startedAgents.QSize() + a_keptAgents.QSize() == a_setDescription.agents.QSize() &&
                   a_startedArbiters.QSize() + a_keptArbiters.QSize() == a_setDescription.arbiters.QSize();
    }
    return possible;
}
