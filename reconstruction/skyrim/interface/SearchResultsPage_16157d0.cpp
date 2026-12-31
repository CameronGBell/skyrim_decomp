// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x16157d0 SearchResultsPage::Refresh
// CI hash: 0x16157d0 ?Refresh@SearchResultsPage@@QEAAXXZ
// Adapted bodies: none
#include "SearchResultsPage_16157d0.h"

// Fills the tiles again, from the request when it is in use and otherwise from a stored text and a temporary list, and selects the
// tile that was selected before.
void SearchResultsPage::Refresh()
{
    const std::int32_t previous = list ? list->selected : 0;
    if (request && !unk70 && unk71) {
        request->Fetch(kNoLimit);
        Function15e4c80(mode, index, request->contents);
        Function1615970(query->label.c_str(), request->contents);
        list->Select(previous);
    } else if (text.length != 0) {
        std::vector<CreationInfo*> items;
        Function15c2260(mode, index, items);
        Function1615970(text.c_str(), items);
        list->Select(previous);
    }
}
