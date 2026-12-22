// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x517560 LockOwner517560::Unlock
// CI hash: 0x517560 ?Unlock@LockOwner517560@@QEAAXXZ
// 0x650740 LockOwner650740::Unlock
// CI hash: 0x650740 ?Unlock@LockOwner650740@@QEAAXXZ
// 0x14d6700 LockOwner14d6700::Unlock
// CI hash: 0x14d6700 ?Unlock@LockOwner14d6700@@QEAAXXZ
// Adapted bodies: none here; BSSpinLock::Unlock comes from the shared header bscore/BSSpinLock.h, which names its source.
#include "LockOwner517560.h"

// Gives up one hold of the lock.
void LockOwner517560::Unlock()
{
    lock.Unlock();
}

// Gives up one hold of the lock.
void LockOwner650740::Unlock()
{
    lock.Unlock();
}

// Gives up one hold of the lock.
void LockOwner14d6700::Unlock()
{
    lock.Unlock();
}
