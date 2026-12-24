// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadGameInactiveContentCallBack: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; the type information also gives the base, IMessageBoxCallback
// IMessageBoxCallback: declared and labelled in the included MessageBoxData_575b30.h, which leaves out the function that follows the destructor in its table
// CallbackOwner, ContentNames62bbc0, ContentLists, ContentName62bbc0, data, capacity, size, first, second, third, owner, lists, unk00, unk08, unk0C, unk14, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSFixedString.h"
#include "../../skyrim/interface/MessageBoxData_575b30.h"
#include "BSTArray_1c6510.h"

// The destructor is expanded in place in the callbacks below; the merged header only declares it.
inline IMessageBoxCallback::~IMessageBoxCallback()
{
}

struct CallbackOwner
{
    virtual ~CallbackOwner();
};

// Two names that belong together. What they name is not known.
struct ContentName62bbc0
{
    BSFixedString unk00;  // 00
    BSFixedString unk08;  // 08
};
static_assert(sizeof(ContentName62bbc0) == 0x10, "the stride of the names");

struct ContentNames62bbc0
{
    ~ContentNames62bbc0();  // callee at 0x62bbc0

    ContentName62bbc0* data;  // 00
    std::uint32_t capacity;   // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t size;       // 10
    std::uint32_t unk14;      // 14
};
static_assert(offsetof(ContentNames62bbc0, size) == 0x10, "size");

struct ContentLists
{
    ContentNames62bbc0 first;   // 00
    ContentNames62bbc0 second;  // 18
    BSTArray_1c6510 third;      // 30
};
static_assert(offsetof(ContentLists, second) == 0x18, "second");
static_assert(offsetof(ContentLists, third) == 0x30, "third");

class LoadGameInactiveContentCallBack : public IMessageBoxCallback
{
public:
    ~LoadGameInactiveContentCallBack() override;  // compared: 0x62c230

    std::unique_ptr<CallbackOwner> owner;  // 10
    std::uint64_t unk18;                   // 18
    ContentLists lists;                    // 20
};
static_assert(offsetof(LoadGameInactiveContentCallBack, owner) == 0x10, "owner");
static_assert(offsetof(LoadGameInactiveContentCallBack, lists) == 0x20, "lists");
static_assert(sizeof(LoadGameInactiveContentCallBack) == 0x68, "callback size");
