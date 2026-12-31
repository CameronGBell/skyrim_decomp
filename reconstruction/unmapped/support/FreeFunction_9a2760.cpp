// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a2760 Function9a2760
// Adapted bodies: none
#include "FreeFunction_9a2760.h"

// Toggles the active state of the quest identified by a_params->args and dispatches the updated state.
void Function9a2760(Params_9a2760* a_params)
{
    const auto formID = static_cast<std::uint32_t>(static_cast<std::int64_t>(a_params->args[0].value.number));
    const auto expected = static_cast<std::uint32_t>(static_cast<std::int64_t>(a_params->args[1].value.number));

    Quest_9a2760* const quest = LookupFormByID_9a2760(formID);
    if (!quest || quest->formType != 0x4Du || quest->field50 != expected) {
        return;
    }

    const bool wasActive = IsActive_9a2760(quest);
    InvokeArgs_9a2760 invokeArgs;
    SetActive_9a2760(quest, !wasActive);
    invokeArgs.PushBack(GFxValue_9a2760(IsActive_9a2760(quest)));
    Invoke_9a2760(a_params, &invokeArgs);
}
