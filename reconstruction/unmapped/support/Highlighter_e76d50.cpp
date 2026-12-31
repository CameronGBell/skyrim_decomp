// Source exposure: mixed (pinned image, sibling names via HighlightRuns_e76d50.h).
// Code origin: original reconstruction from the pinned image, with declarations as labelled.
// SPDX-License-Identifier: CC0-1.0
// 0xe76d50 Highlighter::Remove
// CI hash: 0xe76d50 ?Remove@Highlighter@@QEAA_NI@Z
// Adapted bodies: none
#include "Highlighter_e76d50.h"

#include <cstring>

// Remove a matching run, keeping the remaining IDs sorted and invalidating the underline cache.
bool Highlighter::Remove(std::uint32_t id)
{
    const auto index = runs.LowerBound(id);
    if (index < runs.Size && runs.Data[index].Id == id) {
        if (runs.Size == 1) {
            runs.Resize(0);
        } else {
            auto* run = &runs.Data[index];
            std::memmove(run, run + 1, (runs.Size - index - 1) * sizeof(HighlightRun));
            --runs.Size;
        }
        Valid = false;
        HasUnderline = false;
        return true;
    }
    return false;
}
