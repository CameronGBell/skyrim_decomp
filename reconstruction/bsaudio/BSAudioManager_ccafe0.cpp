// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xccafe0 BSAudioManager::StopAudioThread
// Adapted bodies: none
#include "BSAudioManager_ccafe0.h"

// Guess: sends the message that asks the audio thread to stop, then waits for its exit semaphore. Nothing is sent while the thread is marked as processing.
void BSAudioManager::StopAudioThread()
{
    if (ownerThread && !ownerThread->processing) {
        ComposeMessage(SOUND_MSG::Unk39, 0, 0, nullptr, nullptr, g_zeroPoint331c458);
        WaitForSingleObject(ownerThread->exitSemaphore, kNoTimeLimit);
    }
}
