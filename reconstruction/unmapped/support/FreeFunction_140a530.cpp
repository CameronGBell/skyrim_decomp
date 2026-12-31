// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included list header).
// Code origin: original structural reconstruction of a config list-node parser using FixedVector_1404890.h and Allocator3356368.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x140a530 Function140a530
// Adapted bodies: none
#include "FreeFunction_140a530.h"

// Reads the list at a_key and parses each element with its corresponding handler, or formats and
// logs a size-mismatch error if the list has fewer elements than required.
void Function140a530(const JsonNode_140a530* a_root, const char* a_key, const HandlerList_140a530* a_handlers, ErrorState_140a530* a_outError, ErrorBuf_140a530* a_errBuf)
{
    NodeVec_140a530 items;
    if (ReadList_1408db0(a_root, a_key, items) != 0) {
        return;
    }

    const std::size_t itemCount = items.count;
    if (itemCount < a_handlers->GetCount()) {
        a_errBuf->Clear();
        AppendBuf_128baf0(a_errBuf, g_prefix_140a530, StrLen_128eb90(g_prefix_140a530));
        AppendStr_1328a50(a_errBuf, a_key);
        AppendBuf_128baf0(a_errBuf, g_suffix_140a530, StrLen_128eb90(g_suffix_140a530));
        a_outError->code = 0x0001000000010002ULL;
        if (!LogFilter_140a530(g_logChannel_140a530, 1)) {
            if (LogConsoleEn_140a530() && LogVerbosity_140a530(g_logChannel_140a530) <= 1) {
                LogConsole_140a530(1, g_logFmt_140a530, a_errBuf->text10);
            }
            if (LogSinkEn_140a530(1, g_logChannel_140a530)) {
                LogSink_140a530(1, g_logFmt_140a530, a_errBuf->text10);
            }
        }
        return;
    }

    for (std::size_t i = 0; i < a_handlers->GetCount(); ++i) {
        const JsonNode_140a530* const& item = items[i];
        void* handler = a_handlers->GetHandler(i);
        ParseField_140b010(item, g_empty_140a530, handler, a_outError, a_errBuf);
        if (a_outError->code != 0u) {
            return;
        }
    }
}
