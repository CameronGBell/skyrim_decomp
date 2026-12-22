// Source exposure: mixed (the pinned image listing; the included header carries CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf062f0 (unmapped/support/Ownerf062f0_f062f0): source copied, names replaced by placeholders.
// 0xf671f0 Ownerf671f0::Ownerf671f0
// CI hash: 0xf671f0 ??0Ownerf671f0@@QEAA@XZ
// Adapted bodies: none.
#include "Ownerf671f0_f671f0.h"

// guess: counts the objects made; the first one hands its two callbacks to the static data manager.
Ownerf671f0::Ownerf671f0()
{
    if (s_count++ == 0)
    {
        NiStaticDataManager::SetRootLibrary(reinterpret_cast<void*>(&Callbackf67230), reinterpret_cast<void*>(&Callbackf67730));
    }
}