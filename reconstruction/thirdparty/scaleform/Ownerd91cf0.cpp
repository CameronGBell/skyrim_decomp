// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd91cf0 Ownerd91cf0::Functiond91cf0
// Adapted bodies: none.
#include "Ownerd91cf0.h"

// The object that the weak pointer stands for, or null. The caller gets no reference of its own.
GRefCountNTSImpl* Ownerd91cf0::Functiond91cf0()
{
    GRefCountNTSImpl*            result = nullptr;
    const GPtr<GRefCountNTSImpl> resolved = weak.Resolve();
    if (resolved) {
        const GPtr<GRefCountNTSImpl> held(resolved);  // guess: the original hands the object through a second pointer
        result = held.get();
    }
    return result;
}
