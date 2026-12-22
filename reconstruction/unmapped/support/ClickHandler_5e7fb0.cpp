// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5e7fb0 ClickHandler::CanProcess
// Adapted bodies: none
#include "ClickHandler_5e7fb0.h"

// Handles a click event for a form of type 0x3C by updating global click state and forwarding extra data.
std::uint32_t ClickHandler::CanProcess(ClickEvent5e7fb0* a_event)
{
    Form5e7fb0* form = LookupByID1e5860(a_event->formID04);
    Form5e7fb0* target = (form->formType1A == 0x3Cu) ? form : nullptr;
    if (target) {
        void* extra = target->GetExtra2bf300();
        if (a_event->state08 == 0u) {
            if ((g_state5e7fb0 == 1u && !target->flag0) ||
                (g_state5e7fb0 == 2u && target->flag0)) {
                Set5e9880(nullptr);
            }
            g_ptr5e7fb0 = extra;
            g_state5e7fb0 = 0u;
        } else {
            if (extra) {
                g_ptr5e7fb0 = nullptr;
                Set5e9880(extra);
            }
            std::uint8_t inv = static_cast<std::uint8_t>(~target->flag0);
            g_state5e7fb0 = (inv & 1u) + 1u;
        }
    }
    return 0u;
}
