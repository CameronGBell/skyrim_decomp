// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the function is shaped like MapMenu::Function99bac0 (merged with pull request 4082)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9acc20 JournalMenu::Function9acc20
// CI hash: 0x9acc20 ?Function9acc20@JournalMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: JournalMenu::Function9acc20, shaped like MapMenu::Function99bac0 in skyrim/interface/MapMenu_99bac0.cpp (merged with pull request 4082)
#include "JournalMenu_9acc20.h"

// Script callback of the journal menu: answers the caller with the value of a setting.
void JournalMenu::Function9acc20(const FxDelegateArgs& a_callArgs)
{
    FxResponseArgs<1> responseArgs;
    responseArgs.Add(GFxValue(g_boolSetting20bb328.data.b));
    a_callArgs.Respond(responseArgs);
}
