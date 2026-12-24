// Source exposure: mixed (community headers; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; compared functions from the pinned image).
// Code origin: stamped as a twin of 0x52fe10 (unmapped/support/FreeFunction_52fe10.cpp); it registers another event.
// Adapted bodies: Function52fe10, from unmapped/support/FreeFunction_52fe10.cpp
// SPDX-License-Identifier: CC0-1.0
// EventField, EventFields, RegisterEvent_5330a0, g_text_18e5f80, g_text_18e5f84, g_text_18e5f94: declared and labelled in the included FreeFunction_52fe10.h
// g_eventId20b3aa4: declared and labelled in the included merged bsscript/Actor_a02960.h
// Function531830, g_fields_3204248: GUESS(low)
// g_text_18e62e4, g_text_18e62ec, g_text_18e62f8, g_text_18e5fa8, g_text_18e6310: GUESS(low)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
#pragma once

#include "../../bsscript/Actor_a02960.h"
#include "FreeFunction_52fe10.h"

extern EventFields g_fields_3204248;
extern const char g_text_18e62e4[], g_text_18e62ec[], g_text_18e62f8[], g_text_18e5fa8[], g_text_18e6310[];
void* Function531830(void*, const char*, const char*, bool);  // compared: 0x531830
