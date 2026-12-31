// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager, IUIMessageData, BSUIMessageData: EXE_RTTI
// UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue, UI_MESSAGE_TYPE, kUpdate, BSFixedString, str, fixedStr, data, Data, u, b, f, p: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::PostSaveRequest, UISaveLoadManager::AcceptRequest, ownerMenu, CreateMessageData, g_uiSaveLoadManager31e0140, g_uiMessageQueue21a05c0, g_messageDataName3258b70, g_requestText3258b28: GUESS(low)
// request, targetMenu, payload, typeName, field08, managerHead, stringData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSUIMessageData_98e450.h"

extern UIMessageQueue* g_uiMessageQueue21a05c0;
extern BSFixedString g_messageDataName3258b70;
extern BSFixedString g_requestText3258b28;

class UISaveLoadManager
{
public:
    // Hands request to the manager and, when it is taken, tells the manager's menu about it.
    static void PostSaveRequest(void* request);

    bool AcceptRequest(void* request);

    std::uint8_t managerHead[0x48];
    // 48
    BSFixedString ownerMenu;
};
