// Source exposure: mixed (the pinned image listing, community headers, sibling declarations and CrashLogger names via the project queue and reference units).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction with the packed task declaration after bscore/TaskQueueInterface_668030.h.
// HazardTaskQueue669150, QueueHazard, a_hazard, kHazardTask, task, handle, created, Argument: GUESS(low) STANDIN; the queue takes a packed task containing a Hazard handle
// BSPackedTask, uiType, kArgs, uiValue, pValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from bscore/TaskQueueInterface_668030.h
// TaskQueueInterface, QueueIfActive: GUESS(low); as declared in bscore/TaskQueueInterface_667b10.h
// RefHandle, RefHandleCreator, Hazard, g_invalidHandle219e55c, kRefCountMask: from skyrim_shared/refs/RefHandleCreator_17e640.h and its includes, labelled there
#pragma once

#include "../../bscore/TaskQueueInterface_667b10.h"
#include "../../skyrim_shared/refs/RefHandleCreator_17e640.h"

struct BSPackedTask
{
    union Argument
    {
        std::uint32_t uiValue;
        void* pValue;
    };

    std::uint32_t uiType;  // 00
    Argument kArgs[15];    // 08
};

class HazardTaskQueue669150 : public TaskQueueInterface
{
public:
    void QueueHazard(Hazard* a_hazard);
};
