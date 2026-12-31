// Source exposure: mixed (run-time type information of the image; community headers; CrashLogger PDB names; sibling code and symbol-file names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x550b60 SynchronizedAnimations::SaveGame
// CI hash: 0x550b60 ?SaveGame@SynchronizedAnimations@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none.
#include "SynchronizedAnimations_550b60.h"

// Writes the number of animations and then each of them, under the read lock.
void SynchronizedAnimations::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    BSReadLockGuard     guard(lock);
    const std::uint32_t count = instances.QSize();
    a_buffer->SaveDataEndian(&count, sizeof(count), sizeof(count), 0);
    for (InstanceArray5504b0::Iterator it = instances.Begin(); it != instances.End(); ++it) {
        const InstancePointer5504b0 instance(*it);
        instance->SaveGame(a_buffer);
    }
}
