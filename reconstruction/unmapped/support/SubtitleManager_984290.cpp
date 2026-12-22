// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x984290 SubtitleManager::KillSubtitles
// Adapted bodies: none.
#include "SubtitleManager_984290.h"

// Notify the HUD to clear active subtitles, release all queued subtitle entries, and reset the speaker handle.
void SubtitleManager::KillSubtitles()
{
    SubtitleAllocTagGuard tagGuard(0x46u);

    SubtitleMessageQueue* const queue = g_subtitleMsgQueue;
    if (queue != nullptr) {
        SubtitleUiStrings* const ui = g_subtitleUiStrings;
        queue->AddMessage(&ui->hudNameA0, 0u, CreateSubtitleMessage(6u, nullptr));
    }

    {
        SubtitleSpinLockGuard lockGuard(&lock20);
        entries08.Clear();
    }

    speakerHandle28 = g_subtitleNullHandle;
}
