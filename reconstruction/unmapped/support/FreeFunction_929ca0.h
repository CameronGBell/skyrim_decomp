// Source exposure: mixed (the pinned image listing; run-time type names, CommonLibSSE-NG declarations and CrashLogger PDB names through the merged header unmapped/support/FreeFunction_57fd40.h, labelled there).
// Code origin: adapted from the merged twin 0x57fd40 (unmapped/support/FreeFunction_57fd40) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Menu_929ca0, Function929ca0, menu, name, functionID, target, handler, function, isDisplayObject: GUESS(low) STANDIN; the menu is not identified
// IMenu, GFxValue, uiMovie, CreateFunction, _type, _objectInterface, _value: from skyrim/interface/LoadingMenu_94b4e0.h, labelled there
// GFxFunctionHandler: from thirdparty/scaleform/GFxFunctionHandler_57b3d0.h, labelled there
// SetMember_cf8350, kDisplayObject, kTypeMask, ~GFxValue: from unmapped/support/FreeFunction_57fd40.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0x57fd40 (unmapped/support/FreeFunction_57fd40).
#pragma once

#include <cstdint>

#include "unmapped/support/FreeFunction_57fd40.h"

// A menu that is also a function handler; which menu it is is not known.
class Menu_929ca0 : public IMenu, public GFxFunctionHandler
{
};
static_assert(sizeof(Menu_929ca0) == 0x40, "Menu_929ca0 bases size");

void Function929ca0(Menu_929ca0* menu, const char* name, std::int32_t functionID, GFxValue& target);  // compared: 0x929ca0
