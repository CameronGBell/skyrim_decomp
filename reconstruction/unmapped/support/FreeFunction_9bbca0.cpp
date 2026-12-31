// Source exposure: mixed (the pinned image listing, community declarations, sibling names and sibling symbol names through merged headers).
// Code origin: original reconstruction. The log layout follows BSLog_ff9de0.h and the calls follow skyrim/papyrus/AliasDumpFunctor_a213a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9bbca0 Function9bbca0
// Adapted bodies: the class allocator follows BSLog::operator new in skyrim/papyrus/AliasDumpFunctor_a213a0.h with the shared memory manager.
#include "FreeFunction_9bbca0.h"

// Open the log on first use and write the entry without a timestamp.
void Function9bbca0(Owner_9bbca0* a_owner, const char* a_text, void*)
{
    if (!g_enabled_9bbca0) {
        return;
    }

    BSLog_9bbca0* log = a_owner->log;
    if (!log) {
        log = new BSLog_9bbca0(a_owner->name, a_owner->folder, true, 4, 0x800);
        a_owner->log = log;
        if (!log) {
            return;
        }
    }
    log->WriteEntry(a_text, false);
}
