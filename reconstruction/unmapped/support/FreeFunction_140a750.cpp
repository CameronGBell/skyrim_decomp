// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x140a750 Function140a750
// Adapted bodies: none.
#include "FreeFunction_140a750.h"

// Looks up a_key in a_doc and parses each matching field in a_list, or records and logs a missing-section error.
void Function140a750(JsonNode_140a750* a_doc, const char* a_key, const FieldList_140a750* a_list, ErrorState_140a750* a_outError, void* a_ctx)
{
    JsonNode_140a750* section;
    if (FindChild_13e6bd0(a_doc, a_key, &section) == 0 && section) {
        for (std::size_t i = 0; i < a_list->entries10.size; ++i) {
            JsonNode_140a750* child;
            if (FindChild_13e6bd0(section, a_list->entries10[i].name00.CStr(), &child) == 0 && child) {
                ParseField_140b010(child, g_empty_140a750, a_list->entries10[i].handler40, a_outError, a_ctx);
                if (a_outError->code != 0u) {
                    return;
                }
            }
        }
        a_outError->code = 0u;
    } else {
        a_outError->code = kMissingSectionError_140a750;
        ReportError_13a06d0(a_ctx, g_errorFmt_140a750, a_key);
        if (!LogFilter_128c360(g_logChannel_140a750, 1)) {
            if (LogConsoleEnabled_128c380() && LogVerbosity_128c340(g_logChannel_140a750) <= 1) {
                LogConsole_12d7c70(1, g_logFmt_140a750, a_key);
            }
            if (LogSinkEnabled_128c1a0(1, g_logChannel_140a750)) {
                LogSink_12d7cb0(1, g_logFmt_140a750, a_key);
            }
        }
    }
}
