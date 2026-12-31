// Source exposure: mixed (the pinned image listing, type names and CrashLogger declarations through project headers).
// Code origin: original reply handling with the merged callable and queue.
// SPDX-License-Identifier: CC0-1.0
// ReplyHandler_1468250, ReplyDestination1468250, ReplyCallback1468250, ReplyOperation1468250: GUESS(low) STANDIN; the neighboring handlers take the same reply
// owner, queue, callback, a_params, a_text, text, a_other, unk00, Invoke: GUESS(low); the queue receives ownership after the reply is filled
#pragma once

#include "CallableBase_1468590.h"
#include "CallbackOperation1435cf0.h"
#include <utility>

class ReplyDestination1468250 : public bnet::impl::FixedString<512, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    explicit ReplyDestination1468250(const char* a_text);  // callee at 0x1390280
    // noexcept: the merged move assignment at 0x14627a0 has a terminate state.
    ReplyDestination1468250& operator=(ReplyDestination1468250&& a_other) noexcept;  // callee at 0x14627a0
};

using ReplyCallback1468250 = bnet::Callback<bnet_std::void_t, ReplyDestination1468250>;

struct ReplyOperation1468250
{
    std::uint8_t unk00[0x50];                      // 00
    CallbackQueue1435cf0 queue;                    // 50
    bnet::UniquePtr<ReplyCallback1468250> callback;  // 58
};

struct ReplyHandler_1468250
{
    // Forward the request number, result and text, then transfer the callback to its queue.
    void operator()(ReplyParams1468590 a_params) const
    {
        owner->callback->params.requestId = a_params.requestId;
        owner->callback->params.result = a_params.result;
        {
            ReplyDestination1468250 text(a_params.info.data());
            owner->callback->params.info = std::move(text);
        }
        owner->queue.Add(bnet::UniquePtr<bnet::BaseCallback>(std::move(owner->callback)));
    }

    ReplyOperation1468250* owner;
};
