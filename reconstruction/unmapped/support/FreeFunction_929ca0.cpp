// Source exposure: mixed (the pinned image listing; run-time type names, CommonLibSSE-NG declarations and CrashLogger PDB names through the merged header unmapped/support/FreeFunction_57fd40.h, labelled there).
// Code origin: adapted from the merged twin 0x57fd40 (unmapped/support/FreeFunction_57fd40) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x929ca0 Function929ca0
// CI hash: 0x929ca0 ?Function929ca0@@YAXPEAVMenu_929ca0@@PEBDHAEAVGFxValue@@@Z
// Adapted bodies: the compared body is adapted from the merged twin 0x57fd40 (unmapped/support/FreeFunction_57fd40).
#include "FreeFunction_929ca0.h"

// Makes a script function that calls the menu back with an identifier, and stores it as a named member of the target object.
void Function929ca0(Menu_929ca0* menu, const char* name, std::int32_t functionID, GFxValue& target)
{
    GFxFunctionHandler* handler = menu;

    GFxValue function;
    menu->uiMovie->CreateFunction(&function, handler, reinterpret_cast<void*>(std::intptr_t{functionID}));

    const bool isDisplayObject = (target._type & kTypeMask) == kDisplayObject;
    SetMember_cf8350(target._objectInterface, reinterpret_cast<void*>(target._value), name, function, isDisplayObject);
}
