// Source exposure: mixed (pinned image listing, CrashLogger names, sibling and community code through project headers).
// Code origin: pinned image, handler layout from skyrim/controls/MessageHandler_fdc660.h at 6b6d607a (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfdc6e0 SetupMessages
// CI hash: 0xfdc6e0 ?SetupMessages@@YAX_N000PEAUMessageTarget@@PEBD@Z
// Adapted bodies: none
#include "FreeFunction_fdc6e0.h"

// Set up the handler, clear the output state and apply each requested option.
void SetupMessages(bool first, bool second, bool third, bool fourth, MessageTarget* target, const char* options)
{
    constexpr unsigned kMessageContext = 89;
    {
        AutoMemContext context(kMessageContext);
        // NOTE: original only replaces an existing handler.
        if (g_setupHandler) {
            g_setupHandler = new MessageSetupHandler;
        }
    }
    g_messageFlags[0] = first;
    g_messageFlags[1] = second;
    g_messageFlags[2] = third;
    g_messageFlags[3] = fourth;
    g_messageTarget = target;
    for (bool& channel : g_messageOutput.channels) {
        channel = false;
    }
    for (int i = 0; i != 3; ++i) {
        SetMessageFlag(i, std::strstr(options, g_messageOptions[i]) != nullptr);
    }
    g_messageOutput.handler = g_setupHandler;
}
