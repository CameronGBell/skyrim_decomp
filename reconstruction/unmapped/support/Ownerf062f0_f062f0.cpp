// Source exposure: mixed (the pinned image listing; the included header carries CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xf062f0 Ownerf062f0::Ownerf062f0
// CI hash: 0xf062f0 ??0Ownerf062f0@@QEAA@XZ
// Adapted bodies: none.
#include "Ownerf062f0_f062f0.h"

// guess: counts the objects made; the first one hands its two callbacks to the static data manager.
Ownerf062f0::Ownerf062f0()
{
    if (s_count++ == 0)
    {
        NiStaticDataManager::SetRootLibrary(reinterpret_cast<void*>(&Callbackf06330), reinterpret_cast<void*>(&Callbackf06770));
    }
}