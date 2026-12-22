// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa5f7e0 papyrus::Quest::SetObjectiveCompleted
// Adapted bodies: none
#include "Quest_a5f7e0.h"

// Marks the quest objective completed (keeping it displayed if it was shown) or, when a_completed is false, dormant;
// an objective already completed or failed is left alone when completing. Logs the change for the debug quest, and
// logs an error when the quest has no such objective.
void papyrus::Quest::SetObjectiveCompleted(VM* a_vm, std::uint32_t a_stackId, TESQuest* a_self, std::int32_t a_index, bool a_completed)
{
    BGSQuestObjective* objective = a_self->GetObjective(a_index);
    if (objective) {
        if (a_completed) {
            const std::uint8_t current = objective->state;
            if (!IsSettled(current)) {
                objective->Function39b500(current == static_cast<std::uint8_t>(QUEST_OBJECTIVE_STATE::kDisplayed) ? QUEST_OBJECTIVE_STATE::kCompletedDisplayed : QUEST_OBJECTIVE_STATE::kCompleted);
            }
        } else {
            objective->Function39b500(QUEST_OBJECTIVE_STATE::kDormant);
        }
        if (g_debugQuestId20bccc0 == a_self->formID) {
            char message[0x400];
            Function118990(message, sizeof(message), kText19b06e0, a_index, a_completed ? kText1987fe8 : kText19b06d0);
            WritePapyrusLog(a_self, message, a_vm, a_stackId, Severity::kInfo);
        }
    } else {
        char message[0x104];
        Function118990(message, sizeof(message), kText19b06a0, a_index);
        WritePapyrusLog(a_self, message, a_vm, a_stackId, Severity::kError);
    }
}
