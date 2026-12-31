// Source exposure: mixed (community headers and the Fallout 4 program database, both through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the declarations of the merged FreeFunction_5985d0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; BSStringT::Set is in the included header, declared there
// g_handle20b43b8, g_lastPercent3210fb8: GUESS(low) STANDIN; as in the merged unmapped/support/ProgressReport598230.h, which declares the handle as a pointer; a number here, as its counterpart in FreeFunction_5985d0.h
// Function597d50, g_text3210f18, g_unk3210f28: GUESS(low); the counterparts of the objects FreeFunction_5985d0.h names
#pragma once

#include "FreeFunction_5985d0.h"

extern std::uint32_t g_lastPercent3210fb8;  // data at 0x3210fb8
extern Text5985d0    g_text3210f18;         // data at 0x3210f18
extern Owner125ac80  g_unk3210f28;          // data at 0x3210f28
extern std::int64_t  g_handle20b43b8;       // data at 0x20b43b8

// Forgets the first work whose progress is reported.
void Function597d50();  // compared: 0x597d50
