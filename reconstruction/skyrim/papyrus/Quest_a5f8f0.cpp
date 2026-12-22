// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa5f8f0 papyrus::Quest::SetObjectiveDisplayed
// Adapted bodies: none known. The origin check reports TestBit (header) as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0), not opened while drafting; nothing was adapted from those.
#include "Quest_a5f8f0.h"

// Unless the quest is completed, marks the quest objective displayed when it is not shown yet or a_force is set, or
// dormant when a_displayed is false. Logs the change for the debug quest, and logs an error when the quest has no
// such objective.
void papyrus::Quest::SetObjectiveDisplayed(VM* a_vm, std::uint32_t a_stackId, TESQuest* a_self, std::int32_t a_index, bool a_displayed, bool a_force)
{
    BGSQuestObjective* objective = a_self->GetObjective(a_index);
    if (objective) {
        if (!a_self->IsCompleted()) {
            if (a_displayed) {
                if (!IsShown(objective->state) || a_force) {
                    objective->Function39b500(QUEST_OBJECTIVE_STATE::kDisplayed);
                }
            } else {
                objective->Function39b500(QUEST_OBJECTIVE_STATE::kDormant);
            }
            if (g_debugQuestId20bccc0 == a_self->formID) {
                char message[0x400];
                Function118990(message, sizeof(message), kText19b06e0, a_index, a_displayed ? kText19b06f0 : kText19b0700);
                WritePapyrusLog(a_self, message, a_vm, a_stackId, Severity::kInfo);
            }
        }
    } else {
        char message[0x104];
        Function118990(message, sizeof(message), kText19b06a0, a_index);
        WritePapyrusLog(a_self, message, a_vm, a_stackId, Severity::kError);
    }
}
