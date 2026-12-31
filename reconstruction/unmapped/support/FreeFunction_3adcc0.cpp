// Source exposure: mixed (the pinned image listing; the accepted headers FreeFunction_3ade60.h and bscore/MemoryManager.h with what they include, labelled there).
// Code origin: adapted from the accepted unit of 0x3ade60 (unmapped/support/FreeFunction_3ade60.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x3adcc0 Function3adcc0
// CI hash: 0x3adcc0 ?Function3adcc0@@YA_NPEAUTrigger_3ade60@@PEAUTargetForm_3ade60@@I@Z
// Adapted bodies: Function3adcc0 from the accepted unmapped/support/FreeFunction_3ade60.cpp (0x3ade60).
#include "FreeFunction_3adcc0.h"

// Starts a trigger that is not active: announces it once its first conditions hold, and activates it when it has been made ready since.
bool Function3adcc0(Trigger_3ade60* a_trigger, TargetForm_3ade60* a_target, std::uint32_t a_value)
{
    bool result = false;
    if (!a_trigger->active10) {
        CondParams_3ade60 params(g_player_3ade60, nullptr, a_target);
        if (a_trigger->cond00.Eval_4a6e70(&params) && !a_trigger->queued11) {
            a_trigger->ready12 = false;
            const PayloadPtr_3ade60 payload(new Payload_3ade60(a_target->formId14, a_value));
            {
                const std::uint32_t       formId = a_target->formId14;
                EventHolder_3ade60* const holder = GetEventHolder_1da8f0();
                const Event_3ade60        evt(payload, formId, a_value, 0u);
                holder->sourceCB8.SendEvent_3ae2b0(&evt);
            }
            a_trigger->queued11 = true;
        } else if (a_trigger->ready12) {
            a_trigger->queued11 = false;
            a_trigger->ready12 = false;
            a_trigger->active10 = true;
            result = true;
        }
    }

    return result;
}
