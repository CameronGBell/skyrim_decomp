// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps follow the merged FreeFunction_14347f0.
// SPDX-License-Identifier: CC0-1.0
// 0x14335c0 StepReply14335c0::Receive
// Adapted bodies: FinishStep14335c0 repeats the steps of the merged Function14347f0 (unmapped/support/FreeFunction_14347f0.cpp, CC0-1.0)
// kStep, guard, listener: GUESS(low)
#include "StepReply14335c0.h"

#include <utility>

// Records the reply under its step, hands its text to the listener when the result is zero, and moves the progress on.
static inline void FinishStep14335c0(Flow_14347f0* a_flow, StepReply14335c0::Params a_reply)
{
    constexpr int kStep = 2;

    LockGuard_14347f0 guard(&a_flow->lock);
    Function1433430(a_flow);
    // The merged declarations of these two callees name the record and the text by partial views of their own.
    a_flow->owner->RecordStep(kStep, a_reply.result, reinterpret_cast<const StepRecord_14347f0*>(&a_reply.info));
    if (a_reply.result == 0) {
        const std::shared_ptr<Listener_14347f0> listener = a_flow->source.Function1305a60();
        listener->Function13091c0(reinterpret_cast<const ReplyData_14347f0&>(a_reply.response));
    }
    a_flow->progress += a_flow->progressStep;
}

// Takes the parameters over and finishes the step with them.
void StepReply14335c0::Receive(Params&& a_params)
{
    FinishStep14335c0(flow, std::move(a_params));
}
