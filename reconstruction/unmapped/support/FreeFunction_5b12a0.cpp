// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from unmapped/support/FreeFunction_57fd40.cpp for another menu, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b12a0 Function5b12a0
// CI hash: 0x5b12a0 ?Function5b12a0@@YAXPEAVModManagerMenu_5b12a0@@PEBDHAEAVGFxValue@@@Z
// Adapted bodies: Function57fd40 (unmapped/support/FreeFunction_57fd40.cpp)
#include "FreeFunction_5b12a0.h"

// Makes a script function that calls the menu back with an identifier, and stores it as a named member of the target object.
void Function5b12a0(ModManagerMenu_5b12a0* menu, const char* name, std::int32_t functionID, GFxValue& target)
{
    GFxFunctionHandler* handler = menu;

    GFxValue function;
    menu->uiMovie->CreateFunction(&function, handler, reinterpret_cast<void*>(static_cast<std::intptr_t>(functionID)));

    const bool isDisplayObject = (target._type & kTypeMask) == kDisplayObject;
    SetMember_cf8350(target._objectInterface, reinterpret_cast<void*>(target._value), name, function, isDisplayObject);
}
