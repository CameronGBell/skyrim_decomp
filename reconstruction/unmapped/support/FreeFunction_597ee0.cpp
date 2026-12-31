// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x597ee0 Function597ee0
// Adapted bodies: none.
#include "FreeFunction_597ee0.h"

#include <vector>

// Formats a status message for a_value and dispatches it in a single-element vector to event listeners.
void Function597ee0(std::uint32_t a_event, std::int32_t a_value)
{
    char buffer[0x200];
    if (!(static_cast<float>(a_value) >= 0.0f)) {
        const char* text = g_empty_1b58020;
        if (g_name_3210f18) {
            text = g_name_3210f18;
        }
        FormatString_59b5e0(buffer, sizeof(buffer), g_fmtNeg_18f2714, GetUserText_59b120(), text);
    } else {
        const char* text = g_empty_1b58020;
        if (g_name_3210f18) {
            text = g_name_3210f18;
        }
        FormatString_59b5e0(buffer, sizeof(buffer), g_fmtPos_18f2720, GetUserText_59b120(), text, a_value);
    }

    std::vector<char*> items;
    items.push_back(buffer);
    DispatchEvent_15bb460(a_event, &items, 0);
}
