// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names, 2013 map names and sibling names through bscore/BSTScatterTable.h).
// Code origin: original reconstruction from the pinned image listing using bscore/BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9b1300 Function9b1300
// Adapted bodies: none.
#include "FreeFunction_9b1300.h"

// Registers a handler entry for a_handle in a_self->handlers and notifies a_self->owner.
void Function9b1300(CallbackList_9b1300* a_self, std::uint64_t a_handle)
{
    SmartPtr_9b1300 existing;
    a_self->handlers.Find(a_handle, existing);

    ContextScope_9b1300 scope(0x14);
    NoOpPreviousValueFunctor noop;
    a_self->handlers.SetAtImpl(
        a_handle,
        SmartPtr_9b1300(new Entry_9b1300(a_handle, a_self->unk18, a_self->name)),
        noop);
    a_self->owner->NotifyHandle(a_handle);
}
