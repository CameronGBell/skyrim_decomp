// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1614ee0 SearchResultsPage::RefreshResults
// CI hash: 0x1614ee0 ?RefreshResults@SearchResultsPage@@QEAAXHH@Z
// Adapted bodies: none
#include "SearchResultsPage_1614ee0.h"

// Refreshes the page from a live request or a temporary list.
void SearchResultsPage::RefreshResults(int a_mode, int a_index)
{
    mode = a_mode;
    index = a_index;
    if (unk71) {
        Function15e4c80(a_mode, a_index, request->contents);
        Function1615970(query->label.c_str(), request->contents);
    } else {
        std::vector<CreationInfo*> items;
        Function15c2260(a_mode, a_index, items);
        unk71 = false;
        Function1615970(query->label.c_str(), items);
    }
    Function1614e30(this, mode, index);
}
