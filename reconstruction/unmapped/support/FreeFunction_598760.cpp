// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x598760 Function598760
// Adapted bodies: none
#include "FreeFunction_598760.h"

// Formats a status message using g_label_598760 and dispatches it in a single-element vector.
void Function598760(std::uint32_t a_id, std::int32_t a_value)
{
    char buf[0x200];
    if (static_cast<float>(a_value) < 0.0f) {
        const char* label = g_empty_598760;
        if (g_label_598760 != nullptr) {
            label = g_label_598760;
        }
        FormatStr_598760(buf, sizeof(buf), g_fmtNeg_598760, GetPrefix_598760(), label);
    } else {
        const char* label = g_empty_598760;
        if (g_label_598760 != nullptr) {
            label = g_label_598760;
        }
        FormatStr_598760(buf, sizeof(buf), g_fmtPos_598760, GetPrefix_598760(), label, a_value);
    }

    std::vector<const char*> args;
    const char*              entry = buf;
    args.push_back(entry);
    SendEvent_598760(a_id, args, false);
}
