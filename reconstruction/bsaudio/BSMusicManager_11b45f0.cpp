// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b45f0 BSMusicManager::BSMusicManager
// CI hash: 0x11b45f0 ??0BSMusicManager@@QEAA@XZ
// Adapted bodies: none in this file; the two of the singleton base are named in the header.
#include "BSMusicManager_11b45f0.h"

// Starts with the default music type as the only entry of the queue and as the current one.
BSMusicManager::BSMusicManager() :
    musicQueue(0),
    current(&g_defaultMusicType20d3cb0),
    unk30(0)
{
    musicQueue.Push(&g_defaultMusicType20d3cb0);
    current = &g_defaultMusicType20d3cb0;
}
