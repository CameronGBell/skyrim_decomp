// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x610100 Owner610100::~Owner610100
#include "Owner610100.h"

// Empties the array first; the members and the base go after it.
Owner610100::~Owner610100()
{
    items.Clear();
}
