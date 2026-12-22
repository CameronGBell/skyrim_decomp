// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa5fd00 papyrus::Quest::Start
// Adapted bodies: none known. The origin check reports Variable::~Variable (header) as similar to powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0), not opened while drafting; nothing was adapted from those.
#include "Quest_a5fd00.h"

// Latent native: starts the quest unless it is started by a story event (that logs an error). When the start is
// still pending, the stack waits on the latent wait list; otherwise the script gets back whether the start
// succeeded right away. Logs for the debug quest and always returns true.
bool papyrus::Quest::Start(VM* a_vm, std::uint32_t a_stackId, TESQuest* a_self)
{
    bool returnNow = true;
    bool result = false;
    bool started = false;
    if (a_self->eventID != QuestEvent::kNone) {
        WritePapyrusLog(a_self, kText19b0720, a_vm, a_stackId, Severity::kError);
    } else if (a_self->EnsureQuestStarted(started, false)) {
        result = true;
        if (started) {
            returnNow = false;
            g_latentWaits32590b0->Function9c7f50(a_self->formID, 0, 0, a_stackId, a_vm);
        }
    }
    if (g_debugQuestId20bccc0 == a_self->formID) {
        WritePapyrusLog(a_self, kText19b0790, a_vm, a_stackId, Severity::kInfo);
    }
    if (returnNow) {
        a_vm->ReturnFromLatent(a_stackId, Variable(result));
    }
    return true;
}
