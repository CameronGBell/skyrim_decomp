// Source exposure: mixed (the pinned image listing; names from the included ScatterTableTraits_383480.h and FreeFunction_549640.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; scatter table and string types come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37ba00 Function37ba00
// Adapted bodies: none.
#include "FreeFunction_37ba00.h"

// Resolves a name string into a temporary buffer, inserts it into a single-entry name set, and submits the event to the manager.
bool Function37ba00(
    void* a_arg1,
    void* a_arg2,
    void* a_arg3,
    void* a_arg4,
    void* a_arg5,
    void* a_arg6,
    void*,
    void* a_arg8)
{
    char buf[0x200];
    std::memset(buf, 0, sizeof(buf));
    if (!Resolve_344ca0(a_arg1, a_arg2, a_arg8, a_arg3, a_arg4, a_arg5, a_arg6, buf)) {
        return false;
    }

    Event_37ba00 ev;
    ev.set08.Insert(BSFixedStringCI(buf));
    g_manager_21a36e0->Submit(&ev, true);
    return true;
}
