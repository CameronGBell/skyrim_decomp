// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53ab80 BGSStoryTeller::BeginShutDownQuest
// Adapted bodies: none.
#include "BGSStoryTeller_53ab80.h"

// Remove a quest from the running or waiting list and report a running quest's removal.
void BGSStoryTeller::BeginShutDownQuest(BGSStoryTellerQuest* quest)
{
    BGSStoryTellerContext context(0x6f);
    if (!quest) {
        return;
    }

    BGSStoryTellerGuard guard(g_storyTellerLock);
    BGSStoryTellerPrepare(quest);

    unsigned index = running.find(quest);
    if (index != ~0u) {
// Fill the gap from the last slot unless the quest already occupies it.
        unsigned remaining = running.count - index - 1;
        unsigned moved = remaining < 1 ? remaining : 1;
        BGSStoryTellerMove(&running.count, running.entries, index, running.count - moved,
                           moved, sizeof(*running.entries));
        --running.count;
        BGSStoryTellerNotify(g_storyTellerManager);
    } else {
        index = waiting.find(quest);
        if (index != ~0u) {
            waiting.remove(index, 1);
        }
    }
}
