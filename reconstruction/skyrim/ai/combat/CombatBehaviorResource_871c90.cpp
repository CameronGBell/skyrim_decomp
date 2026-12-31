// Source exposure: mixed (sibling sources; the pinned image listing; run-time type information, CrashLogger PDB names, community headers and names from a sibling symbol file through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_6_o2.cpp:111
// 0x871c90 CombatBehaviorResource::LoadGame
// Adapted bodies: CombatBehaviorResource::LoadGame follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// thread, entry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the first has a prefix there
// ownerID, threadID, stackSize, arraySize: GUESS(low)
#include "CombatBehaviorResource_871c90.h"

// Reads back the thread that has the resource, the interrupted threads and the numbered ones. Threads that no longer exist are left out.
void CombatBehaviorResource::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    std::uint32_t ownerID = kNoThread;
    a_buffer->LoadValue(ownerID);
    owner = ownerID != kNoThread ? controller->GetThread(ownerID) : nullptr;

    std::uint32_t stackSize = a_buffer->LoadVariableSizedValue();
    InterruptedThreadStack.SetSize(stackSize);
    for (std::uint32_t i = 0; i < stackSize; ++i) {
        CombatBehaviorThread*& thread = InterruptedThreadStack[i];
        std::uint32_t          threadID = 0;
        a_buffer->LoadValue(threadID);
        thread = controller->GetThread(threadID);
        if (!thread) {
            RemoveAt(InterruptedThreadStack, i);
            --stackSize;
            --i;
        }
    }

    std::uint32_t arraySize = a_buffer->LoadVariableSizedValue();
    ThreadArray.SetSize(arraySize);
    for (std::uint32_t i = 0; i < arraySize; ++i) {
        ThreadEntry& entry = ThreadArray[i];
        a_buffer->LoadValue(entry.first);
        std::uint32_t threadID = 0;
        a_buffer->LoadValue(threadID);
        entry.second = controller->GetThread(threadID);
        if (!entry.second) {
            RemoveAt(ThreadArray, i);
            --arraySize;
            --i;
        }
    }

    // Nobody has the resource any more: the last of the numbered threads goes on.
    if (ThreadArray.QSize() != 0 && !owner) {
        Last(ThreadArray).second->Resume();
    }
}
