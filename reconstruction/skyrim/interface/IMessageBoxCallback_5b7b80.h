// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModManager::DeleteLibraryModConfirmCallback, ModManager::DeleteMod_ConfirmCallback, ModManager::ReportMod_CategoryCallback, ModManager::ReportMod_ConfirmCallback, JournalInputMapping::RemapHandler, InputEvent: EXE_RTTI
// InputEventSink, InputEventSource: GUESS(low) STANDIN; BSTEventSink<InputEvent*> by the type information, and the source that calls it
// CrashLogger names the five functions as destructors; they are the deleting destructors.
// IMessageBoxCallback, IMessageBoxCallback::Run, IMessageBoxCallback::Message, BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// movieValue, unk08: GUESS(low)
#pragma once

#include "../../bscore/BSTSmartPointer.h"
#include "../../bsscaleform/GFxValue.h"
#include <cstdint>

// Runs when the player answers a message box.
class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    enum class Message : std::uint32_t;

    virtual ~IMessageBoxCallback() {}         // 00
    virtual void Run(Message a_message) = 0;   // 01
};

// The callbacks of the mod manager menu each keep a value of the menu's movie.
namespace ModManager
{
    struct DeleteLibraryModConfirmCallback : public IMessageBoxCallback
    {
        DeleteLibraryModConfirmCallback();
        void Run(Message a_message) override;

        GFxValue movieValue;  // 10
    };
    static_assert(sizeof(DeleteLibraryModConfirmCallback) == 0x28, "the size the deleting destructor frees");

    struct DeleteMod_ConfirmCallback : public IMessageBoxCallback
    {
        DeleteMod_ConfirmCallback();
        void Run(Message a_message) override;

        GFxValue movieValue;  // 10
    };
    static_assert(sizeof(DeleteMod_ConfirmCallback) == 0x28, "the size the deleting destructor frees");

    struct ReportMod_CategoryCallback : public IMessageBoxCallback
    {
        ReportMod_CategoryCallback();
        void Run(Message a_message) override;

        GFxValue movieValue;  // 10
    };
    static_assert(sizeof(ReportMod_CategoryCallback) == 0x28, "the size the deleting destructor frees");

    struct ReportMod_ConfirmCallback : public IMessageBoxCallback
    {
        ReportMod_ConfirmCallback();
        void Run(Message a_message) override;

        GFxValue movieValue;  // 10
    };
    static_assert(sizeof(ReportMod_ConfirmCallback) == 0x28, "the size the deleting destructor frees");
}

enum class BSEventNotifyControl : std::uint32_t;
class InputEvent;
class InputEventSource;

// Receives the input events of a frame.
class InputEventSink
{
public:
    virtual ~InputEventSink() {}                                                                            // 00
    virtual BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, InputEventSource* a_source) = 0;  // 01
};

namespace JournalInputMapping
{
    // Waits for the key the player wants to use in place of the old one.
    class RemapHandler : public InputEventSink
    {
    public:
        RemapHandler();
        BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, InputEventSource* a_source) override;

        std::uint64_t unk08[2];    // 08
        GFxValue      movieValue;  // 18
    };
    static_assert(sizeof(RemapHandler) == 0x30, "the size the deleting destructor frees");
}
