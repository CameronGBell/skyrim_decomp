// Source exposure: mixed (the pinned image listing; included project header with community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5979b0 Function5979b0
// Adapted bodies: none (BSString operator== in the paired header follows unmapped/support/ContentRecord_a75d30.h).
#include "FreeFunction_5979b0.h"

// Removes a matching entry from the global list, updates the current entry, and submits an update notification.
void Function5979b0(Request_5979b0 a_request)
{
    Message_5979b0 name;
    Format_5979b0(a_request, name);

    for (std::uint32_t i = 0; i < g_entries_5979b0.size; ++i) {
        if (name == g_entries_5979b0.data[i].name) {
            g_entries_5979b0.EraseAt(i);
            break;
        }
    }

    if (g_entries_5979b0.size != 0) {
        g_current_5979b0 = g_entries_5979b0.data[g_entries_5979b0.size - 1];
    }

    std::vector<BSString*> arguments;
    Submit_5979b0(0x20, arguments, 0);
}
