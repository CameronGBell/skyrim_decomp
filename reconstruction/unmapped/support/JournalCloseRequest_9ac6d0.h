// Source exposure: mixed (the pinned image listing and community declarations through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UIMessageQueue, BSFixedString, UI_MESSAGE_TYPE, GFxValue: from UIMessageQueue_1b47f0.h and GFxValue.h, labelled there
// Adapted bodies: UIMessageQueue::AddMessage follows unmapped/support/UIMessageQueue_1b47f0.cpp (MIT).
// JournalCloseRequest, Invoke, Menu, Names, State, Restore, menu, args, closing, g_journalState, g_journalNames, g_journalQueue, g_journalSelection: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "UIMessageQueue_1b47f0.h"
#include "../../bsscaleform/GFxValue.h"

struct JournalCloseRequest
{
    struct Menu
    {
        std::uint8_t unk00[0xD8];
        float first;
        float second;
        bool closing;
    };

    struct Names
    {
        std::uint8_t unk00[0x148];
        BSFixedString journal;
    };

    struct State
    {
        void Restore(float first, float second);
    };

    std::uint8_t unk00[0x18];
    Menu* menu;
    std::uint64_t unk20;
    GFxValue* args;
    void Invoke();
};

extern JournalCloseRequest::State* g_journalState;
extern JournalCloseRequest::Names* g_journalNames;
extern UIMessageQueue* g_journalQueue;
extern unsigned g_journalSelection[2];
// Queues a message for a menu. It takes a message from the pool; once the pool is used up it allocates one, which it
// deletes again if the queue is full.
inline void UIMessageQueue::AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data)
{
    if (poolUsed < kPoolSize) {
        messagePool[poolUsed].Set(a_menuName, a_type, a_data, true);
        messages.Push(&messagePool[poolUsed]);
        ++poolUsed;
    } else {
        UIMessage* message = new UIMessage();
        message->Set(a_menuName, a_type, a_data, false);
        if (!messages.Push(message)) {
            delete message;
        }
    }
}
