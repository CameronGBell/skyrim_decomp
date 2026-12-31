// Source exposure: mixed (the pinned image listing; through SendUIMessage_98df90.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// SendUIMessageString, SendUIMessageString::Send, a_menuName, a_type, a_string, context, data: GUESS(low)
// BSUIMessageData, fixedStr: from skyrim/interface/SendUIMessage_98df90.h, labelled there
// SendUIMessage, BSFixedString, UI_MESSAGE_TYPE, BSString, MessageDataFactoryManager, UIMessageQueue, AutoMemContext, kMessageMemoryContext, InterfaceStrings, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: declared and labelled in the included headers
#pragma once

#include "SendUIMessage_98df90.h"

// Sends a string to a menu. The original class of this function is not known.
class SendUIMessageString
{
public:
    static void Send(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, const BSFixedString& a_string);  // compared: 0x116eaa0
};
