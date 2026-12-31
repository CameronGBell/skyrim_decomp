// Source exposure: mixed (the pinned image listing and run-time names, community declarations and symbol names through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x586790 ContentRecord_586790::~ContentRecord_586790
// CI hash: 0x586790 ??1ContentRecord_586790@@UEAA@XZ
// Adapted bodies: none
#include "ContentRecord_586790.h"

// Drop the collection and the two shared owners before destroying the callback.
ContentRecord_586790::~ContentRecord_586790()
{
    list.Clear575d80(true);
    primary.reset();
    secondary.reset();
}
