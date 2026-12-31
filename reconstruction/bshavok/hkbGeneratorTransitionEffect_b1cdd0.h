// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbContext, hkbCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs is declared
// character, behaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbGeneratorTransitionEffect: EXE_RTTI STANDIN; declared again because bshavok/hkbGeneratorTransitionEffect_b1cae0.h brings another hkReferencedObject than hkbBehaviorGraph_ace230.h
// transitionGenerator, blendInDuration, blendOutDuration, syncToGeneratorStartTime, fromGenerator, toGenerator, timeInTransition, duration, effectiveBlendInDuration, effectiveBlendOutDuration, toGeneratorState, echoTransitionGenerator, echoToGenerator, justActivated, updateActiveNodes: OBSERVED; names and offsets from the image's reflection data
// UpdateSync: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_context, a_infoOut, unk61, Functionb1d080, Functionb29ef0, a_graph, a_blendIn, a_blendOut, kStateStarting, kStateActive, kStateEchoed: GUESS(low)
// hkbGeneratorSyncInfo, NodeInfo: from bshavok/hkbBehaviorGraph_ace230.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbBehaviorGraph_ace230.h"

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// A transition that plays a generator of its own between the two others.
class hkbGeneratorTransitionEffect : public hkReferencedObject
{
public:
    static constexpr std::int8_t kStateStarting = 1;
    static constexpr std::int8_t kStateActive = 2;
    static constexpr std::int8_t kStateEchoed = 3;

    void UpdateSync(const hkbContext& a_context, NodeInfo& a_infoOut);  // 19, compared: 0xb1cdd0
    void Functionb1d080(hkbBehaviorGraph& a_graph);                                  // callee at 0xb1d080
    void Functionb29ef0(float& a_blendIn, float& a_blendOut) const;                  // callee at 0xb29ef0

    std::uint8_t unk10[0x40];                // 10
    GraphNode*   transitionGenerator;        // 50
    float        blendInDuration;            // 58
    float        blendOutDuration;           // 5C
    hkBool       syncToGeneratorStartTime;   // 60
    std::uint8_t unk61[0x7];                 // 61
    GraphNode*   fromGenerator;              // 68
    GraphNode*   toGenerator;                // 70
    float        timeInTransition;           // 78
    float        duration;                   // 7C
    float        effectiveBlendInDuration;   // 80
    float        effectiveBlendOutDuration;  // 84
    std::int8_t  toGeneratorState;           // 88
    hkBool       echoTransitionGenerator;    // 89
    hkBool       echoToGenerator;            // 8A
    hkBool       justActivated;              // 8B
    hkBool       updateActiveNodes;          // 8C
};
static_assert(offsetof(hkbGeneratorTransitionEffect, toGenerator) == 0x70, "toGenerator offset");
static_assert(offsetof(hkbGeneratorTransitionEffect, updateActiveNodes) == 0x8C, "updateActiveNodes offset");
