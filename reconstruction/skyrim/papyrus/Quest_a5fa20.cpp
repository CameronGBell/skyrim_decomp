// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa5fa20 papyrus::Quest::SetObjectiveFailed
// Adapted bodies: none known. The origin check reports TestBit (header) as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0), not opened while drafting; nothing was adapted from those.
#include "Quest_a5fa20.h"

// Unless the quest is completed, marks the quest objective failed (keeping it displayed if it was shown) or, when
// a_failed is false, dormant; an objective already completed or failed is left alone when failing. Logs the change for
// the debug quest, and logs an error when the quest has no such objective.
void papyrus::Quest::SetObjectiveFailed(VM* a_vm, std::uint32_t a_stackId, TESQuest* a_self, std::int32_t a_index, bool a_failed)
{
    BGSQuestObjective* objective = a_self->GetObjective(a_index);
    if (objective) {
        if (!a_self->IsCompleted()) {
            if (a_failed) {
                const std::uint8_t current = objective->state;
                if (!IsSettled(current)) {
                    objective->Function39b500(current == static_cast<std::uint8_t>(QUEST_OBJECTIVE_STATE::kDisplayed) ? QUEST_OBJECTIVE_STATE::kFailedDisplayed : QUEST_OBJECTIVE_STATE::kFailed);
                }
            } else {
                objective->Function39b500(QUEST_OBJECTIVE_STATE::kDormant);
            }
            if (g_debugQuestId20bccc0 == a_self->formID) {
                char message[0x400];
                Function118990(message, sizeof(message), kText19b06e0, a_index, a_failed ? kText184057c : kText19b0710);
                WritePapyrusLog(a_self, message, a_vm, a_stackId, Severity::kInfo);
            }
        }
    } else {
        char message[0x104];
        Function118990(message, sizeof(message), kText19b06a0, a_index);
        WritePapyrusLog(a_self, message, a_vm, a_stackId, Severity::kError);
    }
}
