// Source exposure: mixed (pinned image listing and community, CrashLogger and public Fallout 4 sibling exposure via GRefCountImplCore.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe9e080 ItemPool::~ItemPool
// CI hash: 0xe9e080 ??1ItemPool@@QEAA@XZ
#include "ItemPool_e9e080.h"

// Releases the cached items, then the storage in reverse order of its members.
ItemPool::~ItemPool()
{
    Clear();
    ReleaseTail(&tail);
    ReleaseCache(&cache);
    ReleaseStorage(&indexed);
    ReleaseLines(&lines);
    ReleasePages(&pages);
}
