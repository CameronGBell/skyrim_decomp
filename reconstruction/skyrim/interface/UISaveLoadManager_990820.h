// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// Adapted bodies: none known. The origin check reports GFxValue::IsNumber as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:677 (MIT) and GFxValue::GetType as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_c_o2.cpp:42 (CC0-1.0); the names come from CommonLibSSE-NG, see their label line below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_c_o2.cpp:42 resembles GFxValue::GetType (reported by the origin check; that file was not opened for this header; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager, IUIMessageData, BSUIMessageData: EXE_RTTI
// UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue, UI_MESSAGE_TYPE, kUpdate, BSFixedString, str, fixedStr, data, Data, u, b, f, p: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CallbackProcessor, FxDelegateArgs, _responseID, _handler, _movieView, _args, _numArgs, GFxValue, _objectInterface, _type, _value, GetNumber, GetType, IsNumber, kNumber, kTypeMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::RegisterCallbacks, UISaveLoadManager::PostSlotRequest990820, CreateMessageData, g_uiSaveLoadManager31e0140, g_uiMessageQueue21a05c0, g_messageDataName3258b70, g_slotText3258b30, callbackOwner, ownerMenu: GUESS(low)
// request, targetMenu, payload, typeName, field08, managerHead, stringData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString& operator=(const BSFixedString& source);

    const char* stringData;
};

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

extern UIMessageQueue* g_uiMessageQueue21a05c0;
extern BSFixedString g_messageDataName3258b70;
extern BSFixedString g_slotText3258b30;

class GFxValue
{
public:
    enum : std::uint32_t
    {
        kNumber = 3,
        kTypeMask = 0x8F
    };

    std::uint32_t GetType() const { return _type & kTypeMask; }
    bool IsNumber() const { return GetType() == kNumber; }
    double GetNumber() const { return _value; }

    void* _objectInterface;
    // 08
    std::uint32_t _type;
    // 10
    double _value;
};
static_assert(0x18 == sizeof(GFxValue), "one script value");

class FxDelegateArgs
{
public:
    // 00
    GFxValue _responseID;
    // 18
    void* _handler;
    // 20
    void* _movieView;
    // 28
    const GFxValue* _args;
    // 30
    std::uint32_t _numArgs;
};

class CallbackProcessor;

class UISaveLoadManager
{
public:
    // Registers the manager's own functions with the menu's processor.
    void RegisterCallbacks(CallbackProcessor* processor);  // callee at 0x9908a0, declared only

    // Script callback: queues an update message for the manager's menu that carries the slot number of the first argument.
    // The first parameter is the caller's object, which this body never reads.
    static void PostSlotRequest990820(void* callbackOwner, const FxDelegateArgs& callArgs);

    std::uint8_t managerHead[0x48];
    // 48
    BSFixedString ownerMenu;
};

extern UISaveLoadManager* g_uiSaveLoadManager31e0140;
