// Source exposure: mixed (the pinned image listing; names from the included bscore/BSSpinLock.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x1169700 (unmapped/support/Owner1169700_1169700): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1169810 Owner1169810::Function1169810
// CI hash: 0x1169810 ?Function1169810@Owner1169810@@QEAA_NXZ
// Adapted bodies: BSSpinLock::Lock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined; BSSpinLock::Unlock comes from the shared header bscore/BSSpinLock.h
#include "Owner1169810_1169810.h"

// guess: takes the shared lock, compares two members and gives the lock back; true when they are equal.
bool Owner1169810::Function1169810()
{
    AcquireSpinLock1169810(g_spinLock333b050);
    bool equal = unk174 == unk120;
    g_spinLock333b050.Unlock();
    return equal;
}
