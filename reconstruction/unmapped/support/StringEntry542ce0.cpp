// Source exposure: mixed (community declarations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x542ce0 StringEntry542ce0::~StringEntry542ce0
// CI hash: 0x542ce0 ??1StringEntry542ce0@@QEAA@XZ
// Adapted bodies: none
#include "StringEntry542ce0.h"

// Deletes the value; the name goes after it.
StringEntry542ce0::~StringEntry542ce0()
{
    delete value;
}
