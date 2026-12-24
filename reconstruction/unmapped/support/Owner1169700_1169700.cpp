// Source exposure: mixed (the pinned image listing; names from the included bscore/BSSpinLock.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted; the lock acquire body follows the community BSSpinLock::Lock, inlined.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1169700 Owner1169700::Function1169700
// CI hash: 0x1169700 ?Function1169700@Owner1169700@@QEAA_NXZ
// Adapted bodies: BSSpinLock::Lock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined; BSSpinLock::Unlock comes from the shared header bscore/BSSpinLock.h
#include "Owner1169700_1169700.h"

// guess: takes the shared lock, compares two members and gives the lock back; true when they are equal.
bool Owner1169700::Function1169700()
{
    AcquireSpinLock1169700(g_spinLock333b050);
    bool equal = unk16c == unk120;
    g_spinLock333b050.Unlock();
    return equal;
}
