// Source exposure: mixed (community headers; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: stamped as a twin of 0x52fe10 (unmapped/support/FreeFunction_52fe10.cpp); it registers another event.
// SPDX-License-Identifier: CC0-1.0
// 0x531600 Function531600
// CI hash: 0x531600 ?Function531600@@YAPEAXPEAXPEBD1_N@Z
// Adapted bodies: Function52fe10, from unmapped/support/FreeFunction_52fe10.cpp
#include "FreeFunction_531600.h"

// Lists the fields of one story event, registers the event under the given name and keeps its number.
void* Function531600(void* self, const char* name, const char* description, bool flag)
{
    AutoMemContext context(89);
    g_fields_32042c8.Add(0, g_text_18e6338, g_text_18e5f80);
    g_fields_32042c8.Add(0, g_text_18e6344, g_text_18e5f84);
    g_fields_32042c8.Add(1, g_text_18e6350, g_text_1b54568);
    g_fields_32042c8.Add(3, g_text_18e6360, g_text_18e5f94);
    g_id_20b3ab8 = RegisterEvent_5330a0(BGSStoryEventManager::GetSingleton(), name, description, &g_fields_32042c8, flag);
    return self;
}
