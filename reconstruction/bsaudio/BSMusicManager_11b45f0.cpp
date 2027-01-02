// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b45f0 BSMusicManager::BSMusicManager
// CI hash: 0x11b45f0 ??0BSMusicManager@@QEAA@XZ
// Adapted bodies: none in this file; the three inline ones are named in the header.
#include "BSMusicManager_11b45f0.h"

// Sets the members, then queues the default music type and makes it current, as the member at 0x11b4d50 does.
BSMusicManager::BSMusicManager() :
    musicQueue(0),
    current(&g_defaultMusicType20d3cb0),
    unk30(0)
{
    Function11b4d50();
}
