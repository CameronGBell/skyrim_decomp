// Source exposure: mixed (function names from CrashLogger PDB; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1307b50 Class_1307b50::Class_1307b50
// Adapted bodies: none.
#include "FreeFunction_1307b50.h"

// Initializes bases and members, allocates the DownloadSession, and records the initial clock timestamp under lock.
Class_1307b50::Class_1307b50() :
    timestampA8(0),
    flagB0(false)
{
    void* const memory = gGlobalAllocFn(sizeof(DownloadSession_1307b50));
    session = bnet::UniquePtr<DownloadSession_1307b50>(
        new (memory) DownloadSession_1307b50(this),
        &DeleteSession_13077e0);

    LockGuard_12f9b10 guard(&lock);
    timestampA8 = _Xtime_get_ticks();
}
