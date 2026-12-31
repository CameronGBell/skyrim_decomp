// Source exposure: mixed (the pinned image listing; through the headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x923090 CraftingSubMenus::AlchemyMenu::ProcessUserEvent
// CI hash: 0x923090 ?ProcessUserEvent@AlchemyMenu@CraftingSubMenus@@UEAA_NPEAVBSFixedString@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "AlchemyMenu_923090.h"

// Answers three of the player's controls: the first makes what is chosen (a guess), the second empties the choice and has the
// movie draw it again, and the third asks in a message box whether to leave the menu. Returns whether the control was one of them.
bool CraftingSubMenus::AlchemyMenu::ProcessUserEvent(BSFixedString* a_control)
{
    const char* const event = a_control->value;
    if (event == g_userEvents32048d0->xButton.value) {
        Function91fab0();
        return true;
    }
    if (event == g_userEvents32048d0->yButton.value) {
        Function9265a0(nullptr);
        Function920fd0();
        if (buttonText.IsArray()) {
            buttonText.SetElement(2, GFxValue(g_text1b58020));
        }
        craftingMenu.Invoke(g_functionName19739a8, nullptr, nullptr, 0);
        craftingMenu.Invoke(g_functionName1973cb8, nullptr, nullptr, 0);
        return true;
    }
    if (event == g_userEvents32048d0->cancel.value) {
        MessageBoxData* const data = new MessageBoxData();
        data->bodyText.Set(g_text20b0190, 0);
        data->buttonText.AddText(g_buttonText20abc90);
        data->buttonText.AddText(g_buttonText20abca8);
        data->callback = new QuitMenuCallback(MenuPtr923090(this));
        data->type = kMessageBoxType;
        data->unk48 = kMessageBoxUnk48;
        QueueMessageBox962a90(data);
        return true;
    }
    return false;
}
