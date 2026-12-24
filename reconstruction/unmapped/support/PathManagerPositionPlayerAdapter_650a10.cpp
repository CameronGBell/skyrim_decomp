// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// scope (local name): GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x650a10 PathManagerPositionPlayerAdapter::ProcessEvent
// Adapted bodies: none
#include "PathManagerPositionPlayerAdapter_650a10.h"

// Marks the player state active before the packages update, and settles and clears it after they have.
BSEventNotifyControl PathManagerPositionPlayerAdapter::ProcessEvent(const PositionPlayerEvent* incoming, BSTEventSource<PositionPlayerEvent>*)
{
    ScopedCtx_147420 scope(0x4BU);
    const PositionPlayerEvent::EVENT_TYPE type = incoming->type;
    if (type == PositionPlayerEvent::EVENT_TYPE::kPreUpdatePackages)
    {
        Function4d45c0()->activeFlag = true;
    }
    else if (type == PositionPlayerEvent::EVENT_TYPE::kPostUpdatePackages)
    {
        Function11f3cc0(Function4d45c0());
        Function4d45c0()->activeFlag = false;
    }
    return BSEventNotifyControl::kContinue;
}
