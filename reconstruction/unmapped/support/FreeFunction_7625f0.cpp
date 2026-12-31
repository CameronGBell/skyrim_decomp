// Source exposure: mixed (the pinned image listing; community headers and permitted sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7625f0 Function7625f0
// CI hash: 0x7625f0 ?Function7625f0@@YAXI@Z
// Adapted bodies: GetBinding7625f0 follows the switch in unmapped/support/FreeFunction_762730.cpp.

#include "FreeFunction_7625f0.h"

// Shows the description of one of three default messages as a hint for its binding.
void Function7625f0(std::uint32_t a_index)
{
    if (a_index >= kFirstHint7625f0 && a_index <= kLastHint7625f0) {
        Form7625f0* const message = GetDefaultMessage_154440(a_index);
        if (message) {
            BSString description;
            message->description.GetDescription(description, nullptr, kDescriptionField7625f0);
            const BSFixedString text(GetText7625f0(description));
            g_hintManager3245338->Show(GetBinding7625f0(a_index), text, 5.0f, 30.0f, 3);
        }
    }
}
