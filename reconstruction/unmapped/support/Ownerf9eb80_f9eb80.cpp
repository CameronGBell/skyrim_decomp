// Source exposure: mixed (the pinned image listing; the included header carries CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf062f0 (unmapped/support/Ownerf062f0_f062f0): source copied, names replaced by placeholders.
// 0xf9eb80 Ownerf9eb80::Ownerf9eb80
// CI hash: 0xf9eb80 ??0Ownerf9eb80@@QEAA@XZ
// Adapted bodies: none.
#include "Ownerf9eb80_f9eb80.h"

// guess: counts the objects made; the first one hands its two callbacks to the static data manager.
Ownerf9eb80::Ownerf9eb80()
{
    if (s_count++ == 0)
    {
        NiStaticDataManager::SetRootLibrary(reinterpret_cast<void*>(&Callbackf9ebc0), reinterpret_cast<void*>(&Callbackf9f010));
    }
}