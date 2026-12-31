// Source exposure: mixed (pinned image listing and RTTI, community declarations, CrashLogger layouts and sibling sources through the included headers).
// Code origin: project draft for 0x96b480 revised using the pinned image and the shared input declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu: EXE_RTTI
// RaceSexMenu::ProcessButton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); identified by the button slot of the secondary table.
// IMenu, MenuEventHandler, ButtonEvent, IsReleased, MenuCursor, g_menuCursor3210e38: from IMenu.h and ClickHandler_960d30.h, labelled there.
// screenWidth, rotateHeld, unk40, unk198: GUESS(low); inferred from the cursor fraction and button transitions.
#pragma once

#include "IMenu.h"
#include "../controls/ClickHandler_960d30.h"

class RaceSexMenu : public IMenu, public MenuEventHandler
{
public:
    bool ProcessButton(ButtonEvent* a_event) override;  // 07

    std::uint8_t unk40[0x154];   // 040
    float        screenWidth;    // 194
    std::uint8_t unk198[0xD];    // 198
    bool         rotateHeld;     // 1A5
};
static_assert(offsetof(RaceSexMenu, screenWidth) == 0x194, "cursor scale offset");
static_assert(offsetof(RaceSexMenu, rotateHeld) == 0x1A5, "button state offset");
