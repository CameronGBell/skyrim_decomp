// Source exposure: mixed (the pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction using the pinned image listing and the iterator declarations in CharactersIterator_e3aee0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe466d0 RunCursor_e466d0::AdvanceTo
// CI hash: 0xe466d0 ?AdvanceTo@RunCursor_e466d0@@QEAAX_J@Z
// Adapted bodies: none
#include "RunCursor_e466d0.h"

// Advance over format runs and the gaps between them until the current position reaches the target.
void RunCursor_e466d0::AdvanceTo(std::int64_t a_position)
{
    while (index40 < text38->size08 && static_cast<std::int64_t>(Current().unk08) < a_position) {
        auto& run = position28;
        if (run.index >= 0 && run.index < run.runList->count) {
            const auto& next = static_cast<const FormatRun_e466d0*>(run.runList->runs)[run.index];
            if (index40 < next.start) {
                index40 = next.start;
            } else {
                index40 += next.length;
                if (run.index < static_cast<std::int64_t>(run.runList->count)) {
                    ++run.index;
                }
            }
        } else {
            index40 = text38->size08;
        }
    }
}
