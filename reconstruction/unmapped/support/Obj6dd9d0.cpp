// Source exposure: mixed (pinned image and community and sibling declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6dd9d0 Obj6dd9d0::Function6dd9d0
// Adapted bodies: none
// CI hash: 0x6dd9d0 ?Function6dd9d0@Obj6dd9d0@@SAXAEAV?$BSTArray@UEntry_6dde60@@VBSTArrayHeapAllocator@@@@@Z
#include "Obj6dd9d0.h"

// Release each owned extra list before freeing the array of item records.
void Obj6dd9d0::Function6dd9d0(BSTArray<Entry_6dde60>& a_items)
{
    for (auto it = a_items.begin(); it != a_items.end(); ++it) {
        // Each record owns a distinct list or none. The record itself has a trivial destructor.
        std::unique_ptr<ExtraList_6dde60> list((*it).extraList08);
    }
    a_items.Clear();
}
