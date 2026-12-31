// Source exposure: mixed (declarations of community declarations, a sibling source and CrashLogger PDB names through CombatBehaviorThread.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatThreadHolder_870dd0, CombatThreadHolder_870dd0::EndThread, thread, EndOrAbort870dd0, AbortThread873160, kUnknownFlag1, a_thread: GUESS(low) STANDIN; the owner class is not identified
// The merged unit unmapped/support/Obj873160.h has the callee 0x873160 as a member of a class of its own.
#pragma once

#include "CombatBehaviorThread.h"

#include <cstdint>

// guess: takes a thread out of the node it is in
void AbortThread873160(CombatBehaviorThread* a_thread);  // compared callee: 0x873160

constexpr std::uint32_t kUnknownFlag1 = 1;

// Leaves the running thread's node when the held thread has none; otherwise stops the held thread and marks the running one.
inline void EndOrAbort870dd0(CombatBehaviorThread* a_thread)
{
    if (!a_thread->currentNode) {
        g_currentThread_tls_0x6a0->Ascend();
    } else {
        AbortThread873160(a_thread);
        g_currentThread_tls_0x6a0->flags |= kUnknownFlag1;
    }
}

struct CombatThreadHolder_870dd0
{
    void EndThread();  // compared: 0x870dd0

    CombatBehaviorThread* thread;  // 00
};
