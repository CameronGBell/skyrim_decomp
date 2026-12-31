// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3ade60 Function3ade60
// Adapted bodies: none
#include "FreeFunction_3ade60.h"

// Evaluates a_trigger's condition and either dispatches a queued event payload or completes the trigger when ready.
bool Function3ade60(Trigger_3ade60* a_trigger, TargetForm_3ade60* a_target, std::uint32_t a_value, bool a_allowQueue)
{
    bool result = false;
    if (a_trigger->active10) {
        CondParams_3ade60 params(g_player_3ade60, nullptr, a_target ? a_target->extra98 : nullptr);
        if (((a_trigger->cond08.head00 && a_trigger->cond08.Eval_4a6e70(&params)) ||
             (!a_trigger->cond08.head00 && a_allowQueue)) &&
            !a_trigger->queued11) {
            a_trigger->ready12 = false;
            const PayloadPtr_3ade60 payload(new Payload_3ade60(a_target->formId14, a_value));
            {
                const std::uint32_t       formId = a_target->formId14;
                EventHolder_3ade60* const holder = GetEventHolder_1da8f0();
                const Event_3ade60        evt(payload, formId, a_value, 1u);
                holder->sourceCB8.SendEvent_3ae2b0(&evt);
            }
            a_trigger->queued11 = true;
        } else if (a_trigger->ready12) {
            a_trigger->active10 = false;
            a_trigger->queued11 = false;
            a_trigger->ready12 = false;
            result = true;
        }
    }

    return result;
}
