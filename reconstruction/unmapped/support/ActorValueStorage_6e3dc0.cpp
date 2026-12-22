// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6e3dc0 ActorValueStorage::ClearModifiers
// Adapted bodies: none
#include "ActorValueStorage_6e3dc0.h"

// Frees the modifier array under memory context 0x68 and the write lock, resets the label, and clears base values.
void ActorValueStorage::ClearModifiers()
{
    ActorValueMemScope scope(0x68u);
    if (modifiers != nullptr)
    {
        ActorValueWriteGuard guard(g_actorValueLock);
        delete modifiers;
        modifiers = nullptr;
    }
    name10 = g_emptyString;
    ClearBaseValues();
}
