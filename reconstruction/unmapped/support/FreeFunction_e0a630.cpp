// Source exposure: mixed (pinned image listing and declarations via the included project headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0a630 FreeFunction_e0a630
// CI hash: 0xe0a630 ?FreeFunction_e0a630@@YAXPEAUSelectionSnapshot@@_K1_N@Z
#include "FreeFunction_e0a630.h"

// Apply a snapshot selection to the affected runs, clipping at each run boundary.
void FreeFunction_e0a630(SelectionSnapshot* snapshot, std::size_t first, std::size_t end, bool selected)
{
    auto remaining = end - first;
    std::size_t start = 0;
    for (std::size_t i = 0; i < snapshot->count; ++i) {
        auto next = start + snapshot->runs[i].length;
        if ((start >= first && start < end) || (first >= start && first < next)) {
            auto selection = snapshot->runs[i].text->GetSelection();
            SelectionRange range(snapshot->color);
            range.start = start <= first ? first - start : 0;
            auto available = snapshot->runs[i].length - range.start;
            range.length = remaining < available ? remaining : available;
            range.glyph = range.start;
            range.glyphCount = range.length;
            if (selected) {
                selection->state.Add(range);
            } else {
                selection->state.Remove(range);
            }
            remaining -= range.length;
        }
        start = next;
    }
}
