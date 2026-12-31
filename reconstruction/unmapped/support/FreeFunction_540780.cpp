// Source exposure: mixed (the pinned image listing; names from the included bscore/BSTScatterTable3d2b80.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; scatter table traversal comes from bscore/BSTScatterTable3d2b80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x540780 Function540780
// Adapted bodies: none.
#include "FreeFunction_540780.h"

// Remaps each non-negative entry index in the table against the filter list, or resets missing indices to -1.
void Function540780(const TableHost_540780* a_host, List_540780* const* a_filter)
{
    auto       it = a_host->table08.begin();
    const auto end = a_host->table08.end();
    while (it != end) {
        Entry_540780* const entry = it.pEntry->second;
        if (entry && entry->index04 >= 0) {
            const std::uint32_t idx = (*a_filter)->FindIndex(entry->index04);
            std::int16_t        mapped;
            if (idx != 0xFFFFFFFFu) {
                mapped = static_cast<std::int16_t>(idx);
            } else {
                mapped = -1;
            }
            entry->index04 = mapped;
        }
        ++it;
    }
}
