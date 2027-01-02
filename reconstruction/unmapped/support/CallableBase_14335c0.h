// Source exposure: mixed (type names in the pinned image, through Callback.h and TextOwner13091c0.h; CrashLogger PDB names, through TextOwner13091c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps follow the merged FreeFunction_14347f0.
// SPDX-License-Identifier: CC0-1.0
// Params14335c0, Function14335c0, Handler14335c0, Flow14335c0, FlowOwner14335c0, StepRecords14335c0, ListenerSource14335c0: GUESS(low) STANDIN
// flow, a_params, unk000, unk150, unk180, progress, progressStep, source, lock, owner, steps, SetRecord, a_step, a_result, a_record, Function1305a60, Function1433430, FinishStep, kStep, guard, listener: GUESS(low)
// CallableBase, CallbackParams, HttpResponseInfo_12eea70, TextOwner13091c0, Lock13821d0, LockGuard_12f9b10: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "Callback.h"
#include "HttpResponseInfo_12eea70.h"
#include "TextOwner13091c0.h"

// noinline: own body at 0x130c6e0; the image calls it out of line
// noexcept: as the included header declares the constructor
extern template bnet::impl::FixedString<0x28, 1, 1, bnet::impl::StdAllocator<char>>::FixedString(bnet::impl::FixedString<0x28, 1, 1, bnet::impl::StdAllocator<char>>&&) noexcept;  // callee at 0x130c6e0

using Params14335c0 = bnet::CallbackParams<TextOwner13091c0::Text, bnet::HttpResponseInfo_12eea70>;
using Function14335c0 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params14335c0&&)>;
static_assert(offsetof(Params14335c0, result) == 0x50, "Params14335c0::result offset");
static_assert(offsetof(Params14335c0, info) == 0x58, "Params14335c0::info offset");
static_assert(offsetof(Params14335c0, service) == 0x480, "Params14335c0::service offset");

// Keeps the outcome of every step; its members are not known.
struct StepRecords14335c0
{
    void SetRecord(std::int32_t a_step, std::uint64_t a_result, const bnet::HttpResponseInfo_12eea70& a_record);  // callee at 0x14250e0
};

struct FlowOwner14335c0
{
    std::uint64_t      unk000[0x13];  // 00
    StepRecords14335c0 steps;         // 98
};
static_assert(offsetof(FlowOwner14335c0, steps) == 0x98, "FlowOwner14335c0::steps offset");

// Hands out the object it holds. The merged Holder1305a60.h has the same function and members without the type.
struct ListenerSource14335c0
{
    std::shared_ptr<TextOwner13091c0> Function1305a60() const;  // callee at 0x1305a60

    std::uint64_t                     unk000[3];  // 00
    std::shared_ptr<TextOwner13091c0> listener;   // 18
};
static_assert(offsetof(ListenerSource14335c0, listener) == 0x18, "ListenerSource14335c0::listener offset");
static_assert(sizeof(ListenerSource14335c0) == 0x28, "ListenerSource14335c0 size");

// The object that the merged FreeFunction_14347f0.h calls Flow_14347f0. That view types the record and the text only in part.
struct Flow14335c0
{
    bool Function1433430();  // callee at 0x1433430; the merged FreeFunction_1433430.h has it as a free function of its own view

    // Records the reply under its step, hands its text over when the result is zero, and moves the progress on.
    void FinishStep(Params14335c0& a_params)
    {
        constexpr std::int32_t kStep = 2;

        LockGuard_12f9b10 guard(&lock);
        Function1433430();
        owner->steps.SetRecord(kStep, a_params.result, a_params.info);
        if (a_params.result == 0) {
            const std::shared_ptr<TextOwner13091c0> listener = source.Function1305a60();
            listener->Function13091c0(std::move(a_params.response));
        }
        progress += progressStep;
    }

    std::uint64_t         unk000[0x29];  // 000
    float                 progress;      // 148
    float                 progressStep;  // 14C
    std::uint64_t         unk150;        // 150
    ListenerSource14335c0 source;        // 158
    std::uint64_t         unk180[2];     // 180
    Lock13821d0           lock;          // 190
    FlowOwner14335c0*     owner;         // 198
};
static_assert(offsetof(Flow14335c0, progress) == 0x148, "Flow14335c0::progress offset");
static_assert(offsetof(Flow14335c0, source) == 0x158, "Flow14335c0::source offset");
static_assert(offsetof(Flow14335c0, lock) == 0x190, "Flow14335c0::lock offset");
static_assert(offsetof(Flow14335c0, owner) == 0x198, "Flow14335c0::owner offset");

// The callback that a step leaves for its reply.
struct Handler14335c0
{
    // Takes the reply over and finishes the step with it.
    void operator()(Params14335c0 a_params) const { flow->FinishStep(a_params); }

    Flow14335c0* flow;  // 00
};
