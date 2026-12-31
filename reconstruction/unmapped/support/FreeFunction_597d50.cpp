// Source exposure: mixed (community headers and the Fallout 4 program database, both through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the declarations of the merged FreeFunction_5985d0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x597d50 Function597d50
// CI hash: 0x597d50 ?Function597d50@@YAXXZ
// Adapted bodies: none here; BSStringT::Set is in the included header, declared there
#include "FreeFunction_597d50.h"

// Forgets the first work whose progress is reported: the last percentage, its text, its record and its handle.
// The merged Function5985d0 does the same for the second one.
void Function597d50()
{
    g_lastPercent3210fb8 = 0;
    // literal: OBSERVED; empty string
    g_text3210f18.Set("");
    Function125b000(&g_unk3210f28);  // presumably resets the record
    g_handle20b43b8 = kNoHandle5985d0;
}
