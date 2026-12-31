// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x985740 TrainingMenu::ProcessMessage
// CI hash: 0x985740 ?ProcessMessage@TrainingMenu@@UEAA?AW4UI_MESSAGE_RESULTS@@PEAUUIMessage@@@Z
// Adapted bodies: none.
#include "TrainingMenu_985740.h"

// Takes the trainer when the menu opens, and closes the menu or trains when the player presses a button.
UI_MESSAGE_RESULTS TrainingMenu::ProcessMessage(UIMessage* a_message)
{
    constexpr std::uint32_t kMenuContext = 0x46;

    AutoMemContext context(kMenuContext);
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kHandled;
    if (a_message) {
        switch (a_message->type) {
        case MessageType985740::kShow:
            if (a_message->data) {
                Function9858e0(static_cast<TrainerData985740*>(a_message->data)->trainer);
                result = trainer ? UI_MESSAGE_RESULTS::kHandled : UI_MESSAGE_RESULTS::kIgnore;
                break;
            }
            // NOTE: original: without a trainer the message is treated as a button press, which then has no data either.
        case MessageType985740::kUserEvent:
            if (a_message->data) {
                const BSFixedString& userEvent = static_cast<UserEventData985740*>(a_message->data)->userEvent;
                if (IsSame985740(userEvent, g_userEvents32048d0->cancel)) {
                    g_messageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->trainingMenu, MessageType985740::kHide, nullptr);
                } else if (IsSame985740(userEvent, g_userEvents32048d0->accept)) {
                    Function985a90();
                }
            }
            break;
        default:
            IMenu::ProcessMessage(a_message);
            break;
        }
    }
    return result;
}
