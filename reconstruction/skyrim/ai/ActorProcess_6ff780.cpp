// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the Fallout 4 sibling through merged headers; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ff780 ActorProcess::UpdateKnowledge6ff780
// CI hash: 0x6ff780 ?UpdateKnowledge6ff780@ActorProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: none here; those of the inline helpers are listed in the header
// target, entry, knowledge, targetHandle, state, guard, i: GUESS(low)
#include "ActorProcess_6ff780.h"

// Checks the actor against every other loaded actor and the player, then walks the list of what it knows:
// entries about actors that are gone are taken out, and detection results that are too old are dropped.
void ActorProcess::UpdateKnowledge6ff780(Actor* a_actor)
{
    if (high) {
        if (g_processLists219e570->runDetection && a_actor != g_actor31df300) {
            for (std::uint32_t i = 0; i < g_processLists219e570->highActorHandles.Size(); ++i) {
                const ActorPtr target(g_processLists219e570->highActorHandles[i]);
                if (target && target.get() != a_actor && target->Get3D2()) {
                    Function6ffa90(a_actor, target.get());
                }
            }
            Function6ffa90(a_actor, g_player3230778);
        }

        const BSWriteLockGuard guard(high->knowledgeLock);
        OrderedArray6ff780<KnowledgeEntry>::Iterator entry = high->knowledgeArray.Begin();
        while (entry != high->knowledgeArray.End()) {
            ActorKnowledge* const        knowledge = entry->knowledge.get();
            const ActorHandleValue6ff780 targetHandle(knowledge->target);
            if (IsHandleValid6ff780(targetHandle)) {
                const CountedPointer6ff780<DetectionState> state(knowledge->detectionState);
                if (state && g_clock324430c - state->timeStamp > g_detectionStateLifetime209f098) {
                    knowledge->ClearDetectionState();
                }
                ++entry;
            } else {
                entry = high->knowledgeArray.Erase(entry);
            }
        }
    }
}
