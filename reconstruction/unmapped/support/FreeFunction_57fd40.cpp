// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x57fd40 Function57fd40
// CI hash: 0x57fd40 ?Function57fd40@@YAXPEAVMarketplaceMenu_57fd40@@PEBDHAEAVGFxValue@@@Z
// Adapted bodies: none
#include "FreeFunction_57fd40.h"

// Makes a script function that calls the menu back with an identifier, and stores it as a named member of the target object.
void Function57fd40(MarketplaceMenu_57fd40* menu, const char* name, std::int32_t functionID, GFxValue& target)
{
    GFxFunctionHandler* handler = menu;

    GFxValue function;
    menu->uiMovie->CreateFunction(&function, handler, reinterpret_cast<void*>(static_cast<std::intptr_t>(functionID)));

    const bool isDisplayObject = (target._type & kTypeMask) == kDisplayObject;
    SetMember_cf8350(target._objectInterface, reinterpret_cast<void*>(target._value), name, function, isDisplayObject);
}
