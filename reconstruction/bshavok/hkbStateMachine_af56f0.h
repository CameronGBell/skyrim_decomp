// Source exposure: mixed (the pinned image listing and its class descriptions; through the included headers, community declarations, CrashLogger PDB names and layouts and sibling declarations; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the sibling body cited below (getTransitionInfo); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// findBestTransitions, TransitionInfo::priority, TransitionInfo::toNestedStateId, m_globalTransitionData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names without the sibling's prefix
// getWithDefault: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkbContext, character, behaviorGraph, globalTransitionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// idToStateMachineTemplateMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name of this table in the sibling's global transition data
// The merged headers with the graph and its global data bring another view of the machine, so the parts read here are declared again.
// hkbCharacter, hkbBehaviorGraph: EXE_RTTI STANDIN; only the members used here are declared
// hkbGlobalTransitionData: GUESS(low) STANDIN
// Functionaf4f70, a_key, a_default, unk00, hkPointerMap_af4a30, kInTriggerInterval, kInInitiateInterval: GUESS(low)
// PointerValueMap: from bshavok/hkMapBase_aa6bf0.h, labelled there
// getTransitionInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_graph, a_reference: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14189d7b0.cpp:153 (hkbStateMachine::getTransitionInfo; CC0-1.0)
// Adapted bodies: hkbStateMachine::getTransitionInfo
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArrayOps.h"
#include "bshavok/hkMapBase_aa6bf0.h"
#include "bshavok/hkbStateMachine_af4a30.h"

// noinline: the image calls it at 0xaa6960, where it is compared in hkMapBase_aa6bf0.cpp.
extern template std::uint64_t PointerValueMap::getWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;

// The table from a number to an address; af4a30.h only names the type.
struct hkPointerMap_af4a30 : public PointerValueMap
{
    // The address kept under a number of a state machine, or the given one when the number is missing.
    void* getWithDefault(std::int16_t a_key, void* a_default) const
    {
        return reinterpret_cast<void*>(PointerValueMap::getWithDefault(static_cast<std::uint64_t>(a_key), reinterpret_cast<std::uint64_t>(a_default)));
    }
};

struct hkbGlobalTransitionData
{
    std::uint8_t        unk00[0x50];                  // 00
    hkPointerMap_af4a30 idToStateMachineTemplateMap;  // 50
};

class hkbBehaviorGraph
{
public:
    std::uint8_t             unk00[0xB0];           // 00
    hkbGlobalTransitionData* globalTransitionData;  // B0
};
static_assert(offsetof(hkbBehaviorGraph, globalTransitionData) == 0xB0, "globalTransitionData offset");

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "behaviorGraph offset");

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// The transition that a reference names: one of a state, or a wildcard one of this machine or of a nested one.
// __forceinline: the Fallout 4 sibling declares this member so; Havok forces such small accessors inline.
__forceinline const hkbStateMachine::TransitionInfo& hkbStateMachine::getTransitionInfo(const hkbBehaviorGraph& a_graph,
    const TransitionInfoReference& a_reference) const
{
    if (a_reference.fromStateIndex == -1) {
        const hkbStateMachine* machine = a_reference.stateMachineId == -1 ?
            this :
            static_cast<const hkbStateMachine*>(
                a_graph.globalTransitionData->idToStateMachineTemplateMap.getWithDefault(a_reference.stateMachineId, nullptr));
        return machine->wildcardTransitions->transitions._data[a_reference.transitionIndex];
    }
    return states._data[a_reference.fromStateIndex]->transitions->transitions._data[a_reference.transitionIndex];
}
