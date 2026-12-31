// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; sibling sources; the sources the included headers name).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9625f0 MessageBoxMenu::CreateMessage
// CI hash: 0x9625f0 ?CreateMessage@MessageBoxMenu@@SA_NPEBDP6AXW4Message@IMessageBoxCallback@@@Z_NII0ZZ
// kMenuMemoryContext, kMaxQueued, kTypePastFullQueue, kLastType: GUESS(low); as in the merged FreeFunction_962a90.cpp
// Adapted bodies: none in this file; those of the header are named there
#include "MessageBoxMenu_9625f0.h"

constexpr std::uint32_t kMenuMemoryContext = 0x46;
constexpr std::uint32_t kMaxQueued = 20;
constexpr std::uint32_t kTypePastFullQueue = 25;
constexpr std::uint32_t kLastType = 30;

// Makes a message box and queues it unless the game or its type refuses it now; false when it is refused. A full queue
// takes only one type.
inline bool MessageBoxMenu::Create(const MessageText9625f0& a_text, const BSTSmartPointer<IMessageBoxCallback>& a_callback, bool a_unk3,
    std::uint32_t a_type, std::uint32_t a_unk5, const ButtonTexts9625f0& a_buttonTexts)
{
    AutoMemContext context(kMenuMemoryContext);
    bool           result = false;
    if (!g_tes32303b8->unk137 && !g_tes32303b8->unk138 && g_uiMessageQueue21a05c0 &&
        (g_queuedMessageCount3258418 < kMaxQueued || a_type == kTypePastFullQueue) && a_type <= kLastType &&
        !g_messageBoxTypeDisabled32583d8[a_type]) {
        QueueMessage(new MessageBoxData(a_text, a_buttonTexts, a_callback, a_unk3, a_type, a_unk5));
        result = true;
    }
    return result;
}

// Shows a message with the given buttons, whose texts end with a null pointer. The function, if there is one, is told
// which button was pressed. False when the message is refused.
bool MessageBoxMenu::CreateMessage(const char* a_text, MessageBoxFunction a_callback, bool a_unk3, std::uint32_t a_type, std::uint32_t a_unk5,
    const char* a_button, ...)
{
    AutoMemContext context(kMenuMemoryContext);
    bool           result = false;
    if (g_tes32303b8 && !g_tes32303b8->unk137 && !g_tes32303b8->unk138) {
        const MessageText9625f0 text(a_text);
        ButtonTexts9625f0       buttons;
        // NOTE: original does not end this list with va_end; with it, the exception data of the function differs.
        std::va_list rest;
        va_start(rest, a_button);
        buttons.AddTexts(a_button, rest);

        BSTSmartPointer<IMessageBoxCallback> callback;
        if (a_callback) {
            callback = new OldMessageBoxCallback(a_callback);
        }
        result = Create(text, callback, a_unk3, a_type, a_unk5, buttons);
    }
    return result;
}
