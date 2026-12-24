// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x650a90 PathManagerPositionPlayerAdapter_650a90::ProcessEvent
// CI hash: 0x650a90 ?ProcessEvent@PathManagerPositionPlayerAdapter_650a90@@UEAA?AW4BSEventNotifyControl@@PEBUTESSleepStartEvent@@PEAV?$BSTEventSource@UTESSleepStartEvent@@@@@Z
// Adapted bodies: none
#include "PathManagerPositionPlayerAdapter_650a90.h"

// Marks the shared state active when the player starts to sleep.
BSEventNotifyControl PathManagerPositionPlayerAdapter_650a90::ProcessEvent(const TESSleepStartEvent*, BSTEventSource<TESSleepStartEvent>*)
{
    ScopedCtx_147420 scope(kPathManagerContext);
    Function4d45c0()->activeFlag = true;
    return kEventContinue;
}
