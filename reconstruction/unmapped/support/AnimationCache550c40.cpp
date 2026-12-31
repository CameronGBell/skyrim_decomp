// Source exposure: mixed (the pinned image listing; community headers and permitted sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x550c40 AnimationCache550c40::ResetAll
// CI hash: 0x550c40 ?ResetAll@AnimationCache550c40@@QEAAXXZ
// Adapted bodies: none.

#include "AnimationCache550c40.h"

// Releases users while the index is below the current count, clears pending entries and prunes the cache.
void AnimationCache550c40::ResetAll()
{
    {
        const BSReadLockGuard guard(lock);
        for (AnimationArray550c40::Iterator item = items.Begin(); item != items.End(); ++item) {
            const AnimationPointer550c40 animation(*item);
            for (std::uint32_t i = 0; i < animation->userCount; ++i) {
                animation->ReleaseUser();
            }
            animation->pending.Clear();
        }
    }
    Prune();
}
