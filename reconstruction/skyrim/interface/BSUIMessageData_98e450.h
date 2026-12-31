// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue, UI_MESSAGE_TYPE, kUpdate, str, fixedStr, data, Data, u, b, f, p, BSUIMessageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateMessageData, g_uiSaveLoadManager31e0140, targetMenu, payload, typeName, field08, operator=: GUESS(low)
// IUIMessageData, UISaveLoadManager: EXE_RTTI
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

class UISaveLoadManager;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();

    std::uint64_t field08;
};

class BSUIMessageData : public IUIMessageData
{
public:
    union Data
    {
        bool b;
        std::uint32_t u;
        float f;
        void* p;
    };

    // 10
    void* str;
    // 18
    BSFixedString fixedStr;
    // 20
    Data data;
};
static_assert(0x28 == sizeof(BSUIMessageData), "string message payload size");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& targetMenu, UI_MESSAGE_TYPE type, IUIMessageData* payload);
};

// Makes an empty message payload of the type registered under typeName.
IUIMessageData* CreateMessageData(const BSFixedString& typeName);

extern UISaveLoadManager* g_uiSaveLoadManager31e0140;
