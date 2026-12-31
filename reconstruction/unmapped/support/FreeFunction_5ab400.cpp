// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5ab400 Function5ab400
// Adapted bodies: none
#include "FreeFunction_5ab400.h"

// Checks content entries for a_key, reports missing sub-entries, and sends the completion code for a_key.
void Function5ab400(const Entry_5ab400* a_key, std::uint32_t a_code)
{
    bool            found = false;
    Content_5ab400* content = LookupContent_5869a0(a_key);
    if (content && content->VFunc05()) {
        found = true;
        for (std::uint32_t i = 0; i < content->entriesE0.size(); ++i) {
            const Entry_5ab400* const items = static_cast<const Entry_5ab400*>(content->entriesE0.data00);
            Entry_5ab400              entry(items[i]);
            if (!CheckEntry_5891d0(&entry)) {
                g_requester_5ab400->Send(0xD7u, entry.str18.c_str(), false);
            }
        }
    }

    if (a_code == 0x26u) {
        g_requester_5ab400->Send(0xDCu, a_key->str18.c_str(), found);
    } else {
        g_requester_5ab400->Send(0xD3u, a_key->str18.c_str(), found);
    }
}
