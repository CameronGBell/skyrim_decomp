// Source exposure: mixed (the pinned image listing; through SendUIMessage_98df90.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x116eaa0 SendUIMessageString::Send
// CI hash: 0x116eaa0 ?Send@SendUIMessageString@@SAXAEBVBSFixedString@@W4UI_MESSAGE_TYPE@@0@Z
// Adapted bodies: none
#include "SendUIMessage_116eaa0.h"

// Sends a string to a menu. Nothing is sent before the message queue exists.
// NOTE: the payload is used without a null test.
void SendUIMessageString::Send(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, const BSFixedString& a_string)
{
    AutoMemContext context(kMessageMemoryContext);
    if (g_uiMessageQueue21a05c0) {
        BSUIMessageData* const data = static_cast<BSUIMessageData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->bsUIMessageData));
        data->fixedStr = a_string;
        g_uiMessageQueue21a05c0->AddMessage(a_menuName, a_type, data);
    }
}
