// Source exposure: mixed (the pinned image listing; declarations of the merged ActorValueStorage_6e3dc0.h).
// Code origin: written from the pinned image listing; the storage, the lock guard and the memory scope are included from unmapped/support/ActorValueStorage_6e3dc0.h
// SPDX-License-Identifier: CC0-1.0
// 0x6e3d00 ActorValueStorage6e3d00::Function6e3d00
// CI hash: 0x6e3d00 ?Function6e3d00@ActorValueStorage6e3d00@@QEAAXPEAVActorValueBuffer6e3d00@@@Z
// Adapted bodies: none
#include "ActorValueStorage_6e3d00.h"

// Hands both halves of the storage to the buffer, under the write lock and in the storage's own memory context.
void ActorValueStorage6e3d00::Function6e3d00(ActorValueBuffer6e3d00* a_buffer)
{
    ActorValueMemScope   scope(kMemContext);
    ActorValueWriteGuard guard(g_actorValueLock);
    a_buffer->Function6e4030(&baseValues, &baseName);
    a_buffer->Function6e4460(&modifiers, &modifierName);
}
