// Source exposure: mixed (pinned image listing and project headers, including the sources labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14bcb20 ScriptStackRegistry14bcb20::Register
// CI hash: 0x14bcb20 ?Register@ScriptStackRegistry14bcb20@@QEAAXIPEAUStackInfo14bcb20@@PEAUStackArgs14bcb20@@@Z
#include "ScriptStackRegistry14bcb20.h"

// Registers one stack, warning about each occupied id skipped before the next registration.
void ScriptStackRegistry14bcb20::Register(unsigned a_kind, StackInfo14bcb20* a_info, StackArgs14bcb20* a_args)
{
    BSSpinLockGuard guard(lock);
    Add(nextId, a_kind, a_info, a_args);
    ++nextId;
    StackRef14bcb20 existing;
    while (stacks.Lookup(nextId, existing) && existing.stack) {
        char message[1024];
        Format14bcb20(message, sizeof(message), g_idWarning14bcb20, nextId);
        logger->Post(message, 1);
        ++nextId;
    }
}
