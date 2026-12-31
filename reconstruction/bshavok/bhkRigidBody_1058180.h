// Source exposure: mixed (the pinned image listing; through bshavok/bhkRigidBody.h, bshavok/bhkRigidBody_10568d0.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, community headers, CrashLogger PDB names, sibling-build symbol names and sibling sources).
// Code origin: the constant is written from the pinned image listing; the classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file
// kWrapperMemoryContext: GUESS(low)
// bhkRigidBody, bhkRigidBodyCinfo, cinfo, Unk_2B: from bshavok/bhkRigidBody.h, labelled there
// ScrapHeap, Deallocate, GetThreadScrapHeap: from bshavok/bhkRigidBody_10568d0.h, labelled there
// AutoMemContext, MemoryManager, Instance: from bscore/AutoMemContext.h and bscore/MemoryManager.h in that order, labelled there
#pragma once

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "bhkRigidBody.h"
#include "bhkRigidBody_10568d0.h"

// The allocation context the wrapper objects switch to.
const std::uint32_t kWrapperMemoryContext = 0x33;
