// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, sibling symbol map and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CreateCollisionAgent, a_bodyA, a_bodyB, a_input, a_manager: GUESS(low); the two bodies supply the dispatch keys
// CreateAgent_c7a4f0, hkpCollisionAgent, hkpCdBody, hkpCollisionInput, hkpContactMgr: from bshavok/hkpBvAgent_c7a4f0.h and its includes, labelled there
#pragma once

#include "bshavok/hkpBvAgent_c7a4f0.h"

hkpCollisionAgent* CreateCollisionAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
