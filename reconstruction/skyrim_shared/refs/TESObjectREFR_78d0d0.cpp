// Source exposure: mixed (Fallout 4 sibling resemblance, community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x78d0d0 TESObjectREFR::Function78d0d0
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_o2.cpp:637 resembles ScopedLock::~ScopedLock (origin check only, not opened for this repair, no body taken from it, CC0-1.0)
#include "TESObjectREFR_78d0d0.h"

class ScopedLock
{
public:
    explicit ScopedLock(BSReadWriteLock* a_lock) : lock(a_lock) { lock->LockForRead(); }
    ~ScopedLock()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lock;
};

void TESObjectREFR::Function78d0d0(TESObjectREFR* a_ref)
{
    if (!a_ref) {
        return;
    }
    SubObject* view = &a_ref->sub;
    bool present;
    {
        ScopedLock guard(&view->lock);
        present = view->Function1573e0(0xA9);
    }
    if (present) {
        SmartPtr found;
        if (a_ref->Function2e6710(&found)) {
            found.ptr->Function78d610(false);
        }
    }
}
