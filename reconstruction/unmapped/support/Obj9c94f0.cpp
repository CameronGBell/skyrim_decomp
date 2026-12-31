// Source exposure: mixed (pinned image, community, symbol map, PDB and sibling names via shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c94f0 Obj9c94f0::Function9c94f0
// Adapted bodies: none in this file. Shared header bodies are credited where defined.
// CI hash: 0x9c94f0 ?Function9c94f0@Obj9c94f0@@QEBAIAEAUWriter9c94f0@@@Z
#include "Obj9c94f0.h"

// Save records in order, stopping when the writer reports an error.
unsigned Obj9c94f0::Function9c94f0(Writer9c94f0& writer) const
{
    unsigned result = 1;
    auto it = records.Begin();
    const auto end = records.End();
    while (it != end) {
        writer.ok = writer.ok && (*it).Write(*writer.storage);
        result = writer.ok;
        if (result != 1) {
            break;
        }
        ++it;
    }
    return result;
}
