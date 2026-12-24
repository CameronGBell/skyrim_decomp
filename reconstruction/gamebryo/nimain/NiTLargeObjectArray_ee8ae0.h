// Source exposure: mixed (the pinned image listing and its run-time type information; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names).
// Code origin: the array templates and the destructor body come from the merged header bssystem/NiStream_ee3980.h; this unit adds the instance for strings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTLargeObjectArray, NiTLargeArray, NiTNewInterface, BSFixedString: EXE_RTTI; the image has tables of both string instances; the declarations are those of bssystem/NiStream_ee3980.h, labelled there
// The destructor sets only the base's table, so the owner is inferred: the clean-up of the NiStream constructor (0xee3980) calls it for the string table, which that constructor gives the NiTLargeObjectArray table.
#pragma once

#include "../../bssystem/NiStream_ee3980.h"
