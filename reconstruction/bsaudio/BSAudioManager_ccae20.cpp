// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included headers; the public Fallout 4 sibling; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_a_f4_mbstarray.cpp:160
// 0xccae20 BSAudioManager::Shutdown
// BSAudioManager::Shutdown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: BSAudioManager::Shutdown follows the cited function (CC0-1.0); the steps that stop the thread are a call there
#include "BSAudioManager_ccae20.h"

// Stops the audio system: waits for the requests that are being served, drops the sounds that wait for one, stops
// the audio thread and empties the message queues.
void BSAudioManager::Shutdown()
{
    AutoMemContext context(kAudioInitContext);

    flags &= ~kFlagRunning;
    while (g_pendingRequests3273920 != 0) {
        Sleep(1);
    }
    g_array_3273970.Clear();

    if (ownerThread) {
        if (ownerThread->processing) {
            ReleaseSemaphore(ownerThread->wakeEvent, 1, nullptr);
        }
        ComposeMessage(SOUND_MSG::Shutdown, 0, 0, nullptr, nullptr, g_zeroPoint331c458);
        WaitForSingleObject(ownerThread->exitSemaphore, kNoTimeLimit);
        ownerThread->Functionce4190();
    }
    if (ownerThread) {
        delete ownerThread;
        ownerThread = nullptr;
    }

    for (std::uint32_t i = 0; i < 2; ++i) {
        messageQueues[i]->Clear();
    }
    freeMessages->Clear();
    processedMessages->Clear();
}
