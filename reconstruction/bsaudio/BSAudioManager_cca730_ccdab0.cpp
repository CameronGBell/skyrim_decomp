// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger names, community declarations, sibling sources and sibling symbol map through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xccdab0 BSAudioManager_cca730::DrainMessages
// Adapted bodies: none.
#include "BSAudioManager_cca730_ccdab0.h"

// Drains pending messages and the back queue. A stop request postpones the queue swap.
void BSAudioManager_cca730::DrainMessages()
{
    AutoMemContext context(kAudioMemoryContext);
    BSSoundMessage* message = nullptr;
    bool stop = false;
    SoundMessageList_cca730* queue = messageQueues[backQueue];
    if (g_pendingMessages.head || g_pendingMessages.tail) {
        SoundMessageList_cca730 pending;
        g_pendingMessages.SwapContents(pending);
        while (pending.head || pending.tail) {
            message = pending.RemoveHead();
            if (DispatchMessage(message) == 0) {
                processedMessages->Push(message);
            }
        }
    }

    if (queue) {
        while (!queue->Empty() && !stop) {
            message = queue->RemoveHead();
            const int status = DispatchMessage(message);
            stop = status == 2;
            if (status == 0) {
                processedMessages->Push(message);
            }
        }

        if (!stop) {
            g_audioLock3273958.Lock();
            frontQueue = (frontQueue - 1) & 1;
            backQueue = (frontQueue - 1) & 1;
            g_audioLock3273958.Unlock();

            while ((message = processedMessages->Pop()) != nullptr) {
                FinishMessage(message);
            }
        }
    }
}
