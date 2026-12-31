// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling symbol map and sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// BSAudioManager, SetCaching, a_enabled, flags, audioCache, audioCacheSize, BSSpinLockGuard, SpinLock6437f0: declared and labelled through BSAudioManager_ccc3d0.h
// BSAudio, ReleaseGameSound, BSGameSound: declared and labelled in BSAudio_cd7470.h
// AutoMemContext, BSTList, BSTListNode, BSTListHeapAllocator: declared and labelled in AutoMemContext.h and BSTList.h
// platformInstance: GUESS(low); same global as in BSAudioManager.h, whose partial manager ends before the flags
// SoundCacheIterator, Begin, Erase, node, a_cache, sound, next, g_cacheLock3273960, kCaching, kAudioContext, context, guard, it: GUESS(low)
#pragma once

#include "bsaudio/BSAudioManager_ccc3d0.h"
#include "bscore/AutoMemContext.h"
#include "bsaudio/BSAudio_cd7470.h"

extern BSAudio* platformInstance;
extern SpinLock6437f0 g_cacheLock3273960;

struct SoundCacheIterator
{
    // Start at the first sound or the empty list's end.
    static SoundCacheIterator Begin(const BSTList<BSGameSound*, BSTListHeapAllocator>& a_cache)
    {
        return { a_cache.sentinel ? a_cache.sentinel->next : nullptr };
    }

    // Unlink the current entry and advance to the next sound.
    BSGameSound* Erase(BSTList<BSGameSound*, BSTListHeapAllocator>& a_cache)
    {
        BSGameSound* sound = node->item;
        auto* next = node->next;
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = nullptr;
        node->next = nullptr;
        a_cache.Deallocate(node);
        node = next;
        return sound;
    }

    BSTListNode<BSGameSound*>* node;
};
