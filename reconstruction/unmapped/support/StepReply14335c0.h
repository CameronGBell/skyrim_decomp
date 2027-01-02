// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps follow the merged FreeFunction_14347f0.
// SPDX-License-Identifier: CC0-1.0
// StepReply14335c0, StepReply14335c0::Params, StepReply14335c0::Receive, unk00, flow, a_params: GUESS(low) STANDIN
// FinishStep14335c0, a_flow, a_reply: GUESS(low)
// Flow_14347f0, LockGuard_14347f0, Listener_14347f0, ReplyData_14347f0, StepRecord_14347f0: from FreeFunction_14347f0.h, labelled there
// bnet::CallbackParams: from Callback.h; bnet::HttpResponseInfo_12eea70: from HttpResponseInfo_12eea70.h; GrowingText: from GrowingText.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "FreeFunction_14347f0.h"
#include "GrowingText.h"
#include "HttpResponseInfo_12eea70.h"

// What a request hands its callback: a short text, a result and the record of the request.
struct StepReply14335c0
{
    using Params = bnet::CallbackParams<GrowingText<40>, bnet::HttpResponseInfo_12eea70>;

    // Takes the parameters and finishes the step with them.
    void Receive(Params&& a_params);  // compared: 0x14335c0

    std::uint64_t unk00;  // 00
    Flow_14347f0* flow;   // 08
};
static_assert(offsetof(StepReply14335c0, flow) == 0x08, "StepReply14335c0::flow offset");
static_assert(offsetof(StepReply14335c0::Params, result) == 0x50, "StepReply14335c0::Params::result offset");
static_assert(offsetof(StepReply14335c0::Params, info) == 0x58, "StepReply14335c0::Params::info offset");
static_assert(offsetof(StepReply14335c0::Params, service) == 0x480, "StepReply14335c0::Params::service offset");
