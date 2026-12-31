// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacter, hkbBehaviorGraph: EXE_RTTI STANDIN; only what these functions need is declared
// hkbBehaviorGraph::isActive, hkbCharacter::behaviorGraph, hkbCharacter::projectData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, Functionacedd0, unk10, unk130, unk138, ActivateGraph, AllocatePose, GetUnk130, GetUnk138, unk60: GUESS(low); offsets and sizes are from the listing
// ProjectData: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable)
// hkbContext::character, hkbContext::behavior, hkbContext::nodeToIndexMap, hkbContext::eventQueue, hkbContext::sharedEventQueue, hkbContext::generatorOutputListener, hkbContext::eventTriggeredTransition, hkbContext::world, hkbContext::attachmentManager, hkbContext::animationCache: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbCharacter;

// What the nodes of a graph get to see while it runs.
class hkbContext
{
public:
    hkbContext(hkbCharacter* a_character, void* a_unk138, void* a_unk130, void* a_unk20);  // callee at 0xacae30

    hkbCharacter* character;                 // 00
    void*         behavior;                  // 08
    void*         nodeToIndexMap;            // 10
    void*         eventQueue;                // 18
    void*         sharedEventQueue;          // 20
    void*         generatorOutputListener;   // 28
    bool          eventTriggeredTransition;  // 30
    void*         world;                     // 38
    void*         attachmentManager;         // 40
    void*         animationCache;            // 48
};

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    void Functionacedd0(const hkbContext& a_context, const void* a_unk2);  // callee at 0xacedd0

    std::uint8_t unk10[0x11C];  // 010
    hkBool       isActive;      // 12C
};

struct ProjectData
{
    std::uint8_t unk00[0x130];  // 000
    void*        unk130;        // 130
    void*        unk138;        // 138
};

class hkbCharacter : public hkReferencedObject
{
public:
    void ActivateGraph(const void* a_unk1);
    void AllocatePose();  // callee at 0xad8060

    void* GetUnk130() const { return !projectData ? nullptr : projectData->unk130; }
    void* GetUnk138() const { return !projectData ? nullptr : projectData->unk138; }

    std::uint8_t      unk10[0x48];    // 10
    hkbBehaviorGraph* behaviorGraph;  // 58
    std::uint8_t      unk60[0x18];    // 60
    ProjectData*      projectData;    // 78
};
