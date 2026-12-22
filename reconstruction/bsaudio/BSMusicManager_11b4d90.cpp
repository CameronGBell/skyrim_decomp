// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b4d90 BSMusicManager::Function11b4d90
// CI hash: 0x11b4d90 ?Function11b4d90@BSMusicManager@@QEAAXXZ
// Adapted bodies: none.
#include "BSMusicManager_11b4d90.h"

// Drop every queued music type and forget the current one.
void BSMusicManager::Function11b4d90()
{
    musicQueue.Clear();
    current = nullptr;
}
