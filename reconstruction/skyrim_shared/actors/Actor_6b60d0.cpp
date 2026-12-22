// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b60d0 Actor::SetAnimationGraphManagerImpl
// TestBit_6b60d0: GUESS(low)
// Adapted bodies: none
#include "Actor_6b60d0.h"

// Tests bit a_bit of a_flags by value.
static inline bool TestBit_6b60d0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Registers animation-graph callbacks unless loading a save, then stores the graph manager on currentProcess.
bool Actor::SetAnimationGraphManagerImpl(AnimGraphPtr_6b60d0& a_in)
{
    AnimGraphManager_6b60d0* mgr = a_in.ptr;
    if (mgr && (!g_saveLoadGame6b60d0 || !TestBit_6b60d0(g_saveLoadGame6b60d0->flags, 1))) {
        Functor_6b60d0 functor(this);
        EventDispatcher_6b60d0::GetDispatcher()->RegisterFunctor(mgr, false, &functor);
        std::uint32_t event = 0x43u;
        DispatchEvent(this, &event, a_in.ptr, 1u, &functor);
    }
    if (currentProcess) {
        return currentProcess->SetAnimGraphManager(a_in);
    }
    return false;
}
