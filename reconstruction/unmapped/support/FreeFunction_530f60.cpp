// Source exposure: mixed (community headers; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: stamped as a twin of 0x52fe10 (unmapped/support/FreeFunction_52fe10.cpp); it registers another event.
// SPDX-License-Identifier: CC0-1.0
// 0x530f60 Function530f60
// CI hash: 0x530f60 ?Function530f60@@YAPEAXPEAXPEBD1_N@Z
// Adapted bodies: Function52fe10, from unmapped/support/FreeFunction_52fe10.cpp
#include "FreeFunction_530f60.h"

// Lists the fields of one story event, registers the event under the given name and keeps its number.
void* Function530f60(void* self, const char* name, const char* description, bool flag)
{
    AutoMemContext context(89);
    g_fields_3204360.Add(0, g_text_18e63c0, g_text_18e5f80);
    g_fields_3204360.Add(0, g_text_18455a0, g_text_18e5f84);
    g_fields_3204360.Add(2, g_text_181cae8, g_text_18e5f90);
    g_fields_3204360.Add(3, g_text_18e63b0, g_text_18e5f94);
    g_id_20b3ad0 = RegisterEvent_5330a0(BGSStoryEventManager::GetSingleton(), name, description, &g_fields_3204360, flag);
    return self;
}
