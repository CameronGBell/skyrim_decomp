// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_58ce10.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x58ce10 Function58ce10
// Adapted bodies: none
#include "FreeFunction_58ce10.h"

// Collects ready, unique readers from g_sources_58ce10 into a_out.
void Function58ce10(ReaderVec_58ce10& a_out)
{
    for (auto it = g_sources_58ce10.begin(); it != g_sources_58ce10.end(); ++it) {
        // literal: OBSERVED; empty string
        Reader_58ce10 reader(it->second->name20 ? it->second->name20 : "");
        if (reader.Ready_15bd060() && reader.flagD5) {
            bool found = false;
            for (Reader_58ce10* cur = a_out.first00; cur != a_out.last08; ++cur) {
                if (reader.contentId80.Equals(cur->contentId80.CStr())) {
                    found = true;
                }
            }
            if (!found) {
                a_out.PushBack(reader);
            }
        }
    }
}
