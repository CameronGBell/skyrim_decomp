// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadOrder, LoadOrderBox: declared and labelled in the included headers
// Function1603c60, a_list: GUESS(low); the callee at 0x1603c60 has no merged unit. The merged unmapped/support/Obj15e00f0.h declares it with a second, integer parameter, which this call does not set
#pragma once

#include "LoadOrder_15f6f10.h"
#include "OfflineLoadOrder_15def90.h"

// guess: takes in what changed in the list. A free function, because the included LoadOrderBox.h does not declare it.
void Function1603c60(LoadOrderBox* a_list);  // callee at 0x1603c60
