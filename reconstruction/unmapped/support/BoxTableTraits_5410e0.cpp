// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, sibling game-code names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; the clearing is ClearEach of ScatterTable_1f7340.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the destructor, through ClearEach, from the merged unmapped/support/FreeFunction_66c880 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5410e0 ScatterTable_5410e0::~ScatterTable_5410e0
// CI hash: 0x5410e0 ??1ScatterTable_5410e0@@QEAA@XZ
#include "BoxTableTraits_5410e0.h"

// Destroys the entries, gives their block back and leaves the table empty.
ScatterTable_5410e0::~ScatterTable_5410e0()
{
    ClearEach(*this, EntryCallback5410e0{&Function5415e0}, true);
}
