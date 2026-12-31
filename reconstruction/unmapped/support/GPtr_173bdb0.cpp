// Source exposure: mixed (the pinned image listing; community declarations through IMenu_116ed80.h; CrashLogger PDB names through IMenu_116ed80.h).
// Code origin: original; one static object for the function, modelled after skyrim/interface/GPtr_173bef0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// g_object369ade0: GUESS(low); named after the global address; its owner is unknown
// 0x173bdb0 g_object369ade0 (teardown)
// CI hash: 0x173bdb0 ??__Fg_object369ade0@@YAXXZ
// The reset at 0x1236a0 also calls 0xcf3270 on this pointer. That method decrements
// the count without synchronization and deletes through the first virtual slot at zero.
#include "GPtr_173bdb0.h"

// Reference to a counted interface object, released when the process ends.
static GPtr<GRefCountNTSImpl> g_object369ade0;
