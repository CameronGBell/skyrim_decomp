// Source exposure: mixed (the pinned image listing; symbol files, sibling sources and community headers through bscore/ScatterTable_4b61a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8641a0 TableOwner8641a0::~TableOwner8641a0
// Adapted bodies: none
#include "TableOwner8641a0.h"

// Lets go of the objects first; the table then gives its storage back.
TableOwner8641a0::~TableOwner8641a0()
{
    table.RemoveAll();
}
