// Source exposure: mixed (pinned image listing, CrashLogger names, sibling and community code through project headers).
// Code origin: pinned image, handler layout from skyrim/controls/MessageHandler_fdc660.h at 6b6d607a (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageHandler: CRASHLOGGER_PDB(59818@2026.10.24); after skyrim/controls/MessageHandler_fdc660.h
// MessageSetupHandler, MessageSetupBase, MessageSetupList, MessageOutput, channels, channel, SetupMessages, enabled, entries, g_setupHandler, g_messageOutput, g_messageFlags, g_messageTarget, g_messageOptions, SetMessageFlag, handler, target, options, first, second, third, fourth, i, context, kMessageContext: GUESS(low) STANDIN; initialization next to the out-of-line constructor
// MemoryManager, AutoMemContext, BSTArrayHeapAllocator, BSTArrayBase: from included headers, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_73c7e0.h"
#include <cstring>

struct MessageSetupBase
{
    MessageSetupBase();  // callee at 0xce1bb0
    virtual ~MessageSetupBase();
};

struct MessageSetupList : BSTArrayHeapAllocator, BSTArrayBase
{
};

struct MessageSetupHandler : MessageSetupBase
{
    // Allocate a message handler on the engine heap.
    static inline void* operator new(std::size_t bytes)
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

    // Start with an empty list and disabled handler.
    inline MessageSetupHandler() : enabled(false) {}
    ~MessageSetupHandler() override;

    MessageSetupList entries;  // 08
    bool enabled;              // 20
};
static_assert(offsetof(MessageSetupHandler, enabled) == 0x20, "handler enabled");
static_assert(sizeof(MessageSetupHandler) == 40, "message handler");

struct MessageOutput
{
    MessageSetupHandler* handler;
    // guess: one switch per output channel, cleared as a range at startup.
    bool channels[31];  // 08
};
static_assert(offsetof(MessageOutput, channels) == 0x08, "output switches");

struct MessageTarget;
extern MessageSetupHandler* g_setupHandler;
extern MessageOutput g_messageOutput;
extern bool g_messageFlags[4];
extern MessageTarget* g_messageTarget;
extern const char* g_messageOptions[3];
void SetMessageFlag(int, bool);  // callee at 0xce1a90
void SetupMessages(bool first, bool second, bool third, bool fourth, MessageTarget* target, const char* options);
