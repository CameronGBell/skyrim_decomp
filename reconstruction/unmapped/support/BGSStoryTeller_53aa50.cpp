// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BGSStoryTeller, BGSStoryTeller::BeginStartUpQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x53aa50 BGSStoryTeller::BeginStartUpQuest
#include "BGSStoryTeller_53aa50.h"

// Locks the story teller queue, prepares the quest for startup, and appends it under memory context 0x6F.
void BGSStoryTeller::BeginStartUpQuest(StoryQuest* quest)
{
    StoryMemContextGuard memGuard(0x6F);
    if (!quest)
    {
        return;
    }

    StorySpinLockGuard lockGuard(&gStorySpinLock);
    quest->PrepareStartUp();
    quest->QueueStartUp();

    queuedQuests40.PushBack(quest);
}
