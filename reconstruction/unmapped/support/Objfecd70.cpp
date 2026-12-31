// Source exposure: mixed (pinned image listing; community source).
// Code origin: written after its twin, the merged 0x38c310 (unmapped/support/Obj38c310), and checked against the pinned image listing; the names are stand-ins.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfecd70 Objfecd70::~Objfecd70
// CI hash: 0xfecd70 ??1Objfecd70@@UEAA@XZ
// Adapted bodies: the function and its classes, from unmapped/support/Obj38c310
#include "Objfecd70.h"

// Clears map entries and chains to the base map destructor to free the bucket table.
Objfecd70::~Objfecd70()
{
    RemoveAll();
}
