// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x127d090 Function127d090
// Adapted bodies: none.
#include "FreeFunction_127d090.h"

// Parses a JSON payload when no error is reported and appends each string entry to the manager's array.
void Function127d090(Manager_127d090* a_self, std::uint32_t a_error, const char* a_json)
{
    if (a_error != 0) {
        return;
    }

    JsonValue_127d090  root;
    JsonReader_127d090 reader;

    if (reader.Parse(std::string(a_json), root, true)) {
        JsonValue_127d090 items = root[g_key_127d090];
        if (!items.IsNull()) {
            for (std::uint32_t i = 0; i < items.Size(); ++i) {
                const char* text = items[i].AsCString();
                AppendString_127d090(a_self->items88, text);
            }
        }
    }
}
