// Source exposure: mixed (pinned image, community, symbol map, PDB and sibling names via shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c2500 Obj9c2500::Function9c2500
// Adapted bodies: none in this file. Shared header bodies are credited where defined.
// CI hash: 0x9c2500 ?Function9c2500@Obj9c2500@@QEBAIAEAUWriter9c2500@@@Z
#include "Obj9c2500.h"

// Save the key and VM record for each occupied slot while the writer succeeds.
unsigned Obj9c2500::Function9c2500(Writer9c2500& writer) const
{
    auto it = entries.begin();
    const auto* end = entries.end();
    unsigned result = 1;
    while (it != end && result == 1) {
        result = writer.Write(*it.pEntry);
        ++it;
    }
    return result;
}
