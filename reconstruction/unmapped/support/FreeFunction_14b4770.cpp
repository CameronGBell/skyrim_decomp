// Source exposure: mixed (the pinned image listing; names from the included bscore/BSSpinLockGuard_14b8dd0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the spin lock guard comes from bscore/BSSpinLockGuard_14b8dd0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b4770 Function14b4770
// Adapted bodies: none.
#include "FreeFunction_14b4770.h"

// Looks a resource up by key in the registry while holding the object's lock.
bool Function14b4770(Object_14b4770* a_self, std::uint32_t a_key)
{
    BSSpinLockGuard guard(a_self->lock9318);
    ResourcePtr_14b4770 result;
    return a_self->registry9350.Find(&a_key, &result);
}
