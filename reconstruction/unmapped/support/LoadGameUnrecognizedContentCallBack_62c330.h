// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the included merged headers; the pinned image listing).
// Code origin: adapted from unmapped/support/LoadGameInactiveContentCallBack_62c230.h and .cpp; the class and its table come from the pinned image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadGameUnrecognizedContentCallBack: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; the type information also gives the base, IMessageBoxCallback
// owner, lists, unk18: GUESS(low)
// IMessageBoxCallback, CallbackOwner, ContentLists: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "LoadGameInactiveContentCallBack_62c230.h"

class LoadGameUnrecognizedContentCallBack : public IMessageBoxCallback
{
public:
    ~LoadGameUnrecognizedContentCallBack() override;  // compared: 0x62c330

    std::unique_ptr<CallbackOwner> owner;  // 10
    std::uint64_t unk18;                   // 18
    ContentLists lists;                    // 20
};
static_assert(offsetof(LoadGameUnrecognizedContentCallBack, owner) == 0x10, "owner");
static_assert(offsetof(LoadGameUnrecognizedContentCallBack, lists) == 0x20, "lists");
static_assert(sizeof(LoadGameUnrecognizedContentCallBack) == 0x68, "callback size");
