// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ee910 MenuTopicManager::Reset
// Adapted bodies: none.
#include "MenuTopicManager_5ee910.h"

// End the conversation, clear shared topic lists and release queued responses and pending state.
void MenuTopicManager::Reset()
{
    MenuTopicSection guard(section);
    MenuTopicContext context;
    MenuTopicLookup retained(&speakerHandle);
    auto* speaker = retained.speaker;
    if (talking && speaker) {
        speaker->table->setBranch(speaker, nullptr);
    }
    if (!speaker || speaker->MenuTopicAsActor() || !speaker->extras.MenuTopicFind()) {
        speakerHandle = g_menuTopicNullHandle;
    }

    {
        MenuTopicGuard lock(&g_menuTopicLock);
        topics.MenuTopicClear();
        replies.MenuTopicClear();
    }
    talking = false;
    flags[0] = flags[1] = flags[2] = flags[3] = 0;
    flags[4] = flags[5] = flags[6] = flags[7] = 0;
    current = nullptr;
    g_menuTopicActive = false;

    while (!head.MenuTopicEmpty()) {
        auto* item = head.MenuTopicPop();
        MenuTopicFinish(item, head.MenuTopicEmpty());
        item->MenuTopicClearResponses();
        delete item;
    }
    selected = nullptr;
    queued = false;
    if (pending) {
        pending->MenuTopicDestroyPending(true);
    }
    pending = nullptr;
}
