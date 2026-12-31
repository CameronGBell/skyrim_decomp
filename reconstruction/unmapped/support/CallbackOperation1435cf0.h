// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// CallbackOperation1435cf0, Connection1435cf0, CallbackQueue1435cf0, TextCallback1435cf0, Update, GetStatus, Add, connection, queue, queues, callback, unk18, unk48, a_callback: GUESS(low) STANDIN; whether the function is virtual, and in which slot, is not known
// Operation147a640, result: GUESS(low); declared in Owner147a640_147a640.h. guess: that it is the base here; the merged FailingOperation1422350<8, 17> has the callback in the same place
// Holder13966d0, Function13966d0: declared and labelled in FreeFunction_13966d0.h
// bnet::BaseCallback, bnet::Callback, bnet::UniquePtr, bnet::InlineReplyText: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "FreeFunction_13966d0.h"
#include "InlineReplyText_145df90.h"
#include "Owner147a640_147a640.h"
#include "UniquePtr.h"

// The connection the operation waits for; not known further.
class Connection1435cf0
{
public:
    const Holder13966d0* GetStatus() const;  // callee at 0x1308a40, declared only
};

// The queue that runs finished callbacks.
class CallbackQueue1435cf0
{
public:
    void Add(bnet::UniquePtr<bnet::BaseCallback>&& a_callback);  // callee at 0x12dd9e0

    void* queues;  // 00
};

using TextCallback1435cf0 = bnet::Callback<bnet_std::void_t, bnet::InlineReplyText<0x200>>;
static_assert(offsetof(TextCallback1435cf0, params.result) == 0x88, "TextCallback1435cf0 result offset");

class CallbackOperation1435cf0 : public Operation147a640
{
public:
    void Update();  // compared: 0x1435cf0

    std::uint64_t                         unk18[5];    // 18
    Connection1435cf0*                    connection;  // 40
    std::uint64_t                         unk48;       // 48
    CallbackQueue1435cf0                  queue;       // 50
    bnet::UniquePtr<TextCallback1435cf0>  callback;    // 58
};
static_assert(offsetof(CallbackOperation1435cf0, connection) == 0x40, "CallbackOperation1435cf0::connection offset");
static_assert(offsetof(CallbackOperation1435cf0, queue) == 0x50, "CallbackOperation1435cf0::queue offset");
static_assert(offsetof(CallbackOperation1435cf0, callback) == 0x58, "CallbackOperation1435cf0::callback offset");
