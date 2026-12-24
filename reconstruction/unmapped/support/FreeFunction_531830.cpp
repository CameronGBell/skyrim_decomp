// Source exposure: mixed (community headers; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: stamped as a twin of 0x52fe10 (unmapped/support/FreeFunction_52fe10.cpp); it registers another event.
// SPDX-License-Identifier: CC0-1.0
// 0x531830 Function531830
// CI hash: 0x531830 ?Function531830@@YAPEAXPEAXPEBD1_N@Z
// Adapted bodies: Function52fe10, from unmapped/support/FreeFunction_52fe10.cpp
#include "FreeFunction_531830.h"

// Lists the fields of one story event, registers the event under the given name and keeps its number.
void* Function531830(void* self, const char* name, const char* description, bool flag)
{
    AutoMemContext context(89);
    g_fields_3204248.Add(0, g_text_18e62e4, g_text_18e5f80);
    g_fields_3204248.Add(0, g_text_18e62ec, g_text_18e5f84);
    g_fields_3204248.Add(3, g_text_18e62f8, g_text_18e5f94);
    g_fields_3204248.Add(3, g_text_18e6310, g_text_18e5fa8);
    g_eventId20b3aa4 = RegisterEvent_5330a0(BGSStoryEventManager::GetSingleton(), name, description, &g_fields_3204248, flag);
    return self;
}
