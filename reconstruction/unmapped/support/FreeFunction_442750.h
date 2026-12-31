// Source exposure: mixed (the pinned image listing; declarations from skyrim_shared/actors/ActorCause_441af0.h).
// Code origin: original reconstruction from the pinned image listing using the labelled actor-cause list and lock headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorCause, BSSimpleList, BSSpinLockGuard, DropNode441af0, RemoveItem441af0, g_lock31e7750, g_list31e7740, kNoCauseID, m_item, m_pkNext, actorCauseID, refCount: from skyrim_shared/actors/ActorCause_441af0.h, labelled there
// Function442750, lock, prev, node, cause, next, remove: GUESS(low) STANDIN
#pragma once

#include "../../skyrim_shared/actors/ActorCause_441af0.h"

// Purges unreferenced or null actor-cause entries from the global list while holding g_lock31e7750.
void Function442750();  // compared: 0x442750
