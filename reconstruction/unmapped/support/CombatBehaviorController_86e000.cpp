// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x86e000 CombatBehaviorController::AddThreads
// Adapted bodies: none.
#include "CombatBehaviorController_86e000.h"

// Insert threads after the active thread and activate the new group in reverse order.
void CombatBehaviorController::AddThreads(const CombatThreadArray& incoming)
{
    CombatThread* current = CombatCurrentThread_tls_0x6a0;
    unsigned position = current ? threads.find(current) : ~0u;
// For an empty array the unsigned successor of last is zero.
    unsigned last = threads.size - 1;
    unsigned insertionPoint = position < last ? position : last;

    threads.reserve(incoming.size);
    for (unsigned i = 0; i < incoming.size; ++i) {
        auto** source = incoming.data;
        CombatThread** destination;
        if (threads.makeRoom(insertionPoint + 1 + i, destination))
            ::new (destination) CombatThread*(source[i]);
    }

    if (CombatCurrentThread_tls_0x6a0) {
        for (int i = static_cast<int>(incoming.size - 1); i >= 0; --i)
            activate(incoming.data[i]);
    }
}
