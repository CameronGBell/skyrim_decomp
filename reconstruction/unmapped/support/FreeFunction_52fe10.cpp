// Source exposure: mixed (community headers; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x52fe10 Function52fe10
// CI hash: 0x52fe10 ?Function52fe10@@YAPEAXPEAXPEBD1_N@Z
// Adapted bodies: none
#include "FreeFunction_52fe10.h"

// Lists the fields of one story event, registers the event under the given name and keeps its number.
void* Function52fe10(void* self, const char* name, const char* description, bool flag)
{
    AutoMemContext context(89);
    g_fields_32040b8.Add(0, g_text_18455ac, g_text_18e5f80);
    g_fields_32040b8.Add(0, g_text_182d068, g_text_18e5f84);
    g_fields_32040b8.Add(2, g_text_181cae8, g_text_18e5f90);
    g_fields_32040b8.Add(3, g_text_18e5fdc, g_text_18e5f94);
    g_id_20b3a64 = RegisterEvent_5330a0(BGSStoryEventManager::GetSingleton(), name, description, &g_fields_32040b8, flag);
    return self;
}
