// Source exposure: mixed (community headers; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; compared functions from the pinned image).
// Code origin: stamped as a twin of 0x52fe10 (unmapped/support/FreeFunction_52fe10.cpp); it registers another event.
// Adapted bodies: Function52fe10, from unmapped/support/FreeFunction_52fe10.cpp
// SPDX-License-Identifier: CC0-1.0
// EventField, EventFields, RegisterEvent_5330a0, g_text_181cae8, g_text_18e5f80, g_text_18e5f84, g_text_18e5f90: declared and labelled in the included FreeFunction_52fe10.h
// Function531190, g_fields_3204378, g_id_20b3ad4: GUESS(low)
// g_text_18e63d0, g_text_18e63e0, g_text_18e63f0, g_text_1b54568: GUESS(low)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
#pragma once

#include "FreeFunction_52fe10.h"

extern EventFields g_fields_3204378;
extern unsigned g_id_20b3ad4;
extern const char g_text_18e63d0[], g_text_18e63e0[], g_text_18e63f0[], g_text_1b54568[];
void* Function531190(void*, const char*, const char*, bool);  // compared: 0x531190
