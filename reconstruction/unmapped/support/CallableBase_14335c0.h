// Source exposure: mixed (type names in the pinned image, through Callback.h and TextOwner13091c0.h; CrashLogger PDB names, through TextOwner13091c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps follow the merged FreeFunction_14347f0.
// SPDX-License-Identifier: CC0-1.0
// Params14335c0, Function14335c0, Handler14335c0, AuthCallback14335c0, LoginView14335c0, SetRecord_14250e0: GUESS(low) STANDIN
// login, a_params, FinishStep, Function1433430, kStep, guard, session, a_status, a_step, a_result, a_info, unk000: GUESS(low); progress, scale as in the merged CompositeJob1431d60.h; unk150, source, unk180, unk188, lock, callback as in the merged Login1431f40 and its base
// CallableBase, CallbackParams, UniquePtr, HttpResponseInfo_12eea70, AuthenticationStatus, AuthResult, Holder1305a60, TextOwner13091c0, Lock13821d0, LockGuard_12f9b10: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "AuthenticationStatus.h"
#include "Callback.h"
#include "Holder1305a60.h"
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

// Receives the outcome of a login. The same type as AuthCallback in the merged FreeFunction_12e0960.h.
using AuthCallback14335c0 = bnet::Callback<bnet::UniquePtr<bnet::Account::AuthResult>, bnet::Account::AuthenticationStatus>;
static_assert(offsetof(AuthCallback14335c0, params) == 0x78, "AuthCallback14335c0::params offset");
static_assert(offsetof(AuthCallback14335c0::Params, info) == 0x20, "AuthCallback14335c0::Params::info offset");

// Marks a step as done with its result and what its reply said. guess: a member of the status; the merged class does not declare it.
void SetRecord_14250e0(bnet::Account::AuthenticationStatus* a_status, std::int32_t a_step, std::uint64_t a_result, const bnet::HttpResponseInfo& a_info);  // callee at 0x14250e0

// A partial view of the merged Login1431f40 (FreeFunction_12e0960.h), whose HandleReply_1434090 makes the callback below.
// That class cannot be used here, because its base SourcedOperation13af5d0 keeps the two progress members as unnamed bytes.
// The merged FreeFunction_14347f0.h has another view of the same object, Flow_14347f0.
struct LoginView14335c0
{
    bool Function1433430();  // callee at 0x1433430; the merged FreeFunction_1433430.h has it as a free function of its own view

    // Records the reply under its step, hands its text to the session when the result is zero, and moves the progress on.
    void FinishStep(Params14335c0& a_params)
    {
        constexpr std::int32_t kStep = 2;

        LockGuard_12f9b10 guard(&lock);
        Function1433430();
        SetRecord_14250e0(&callback->params.info, kStep, a_params.result, a_params.info);
        if (a_params.result == 0) {
            const std::shared_ptr<void> session = source.Function1305a60();
            static_cast<TextOwner13091c0*>(session.get())->Function13091c0(std::move(a_params.response));
        }
        progress += scale;
    }

    std::uint64_t                        unk000[0x29];  // 000, the two bases of the operation
    float                                progress;      // 148
    float                                scale;         // 14C
    Lock13821d0                          unk150;        // 150
    Holder1305a60                        source;        // 158
    void*                                unk180;        // 180
    bnet::Account::AuthenticationStatus* unk188;        // 188
    Lock13821d0                          lock;          // 190
    bnet::UniquePtr<AuthCallback14335c0> callback;      // 198
};
static_assert(offsetof(LoginView14335c0, progress) == 0x148, "LoginView14335c0::progress offset");
static_assert(offsetof(LoginView14335c0, source) == 0x158, "LoginView14335c0::source offset");
static_assert(offsetof(LoginView14335c0, lock) == 0x190, "LoginView14335c0::lock offset");
static_assert(offsetof(LoginView14335c0, callback) == 0x198, "LoginView14335c0::callback offset");

// The callback that a step leaves for its reply.
struct Handler14335c0
{
    // Takes the reply over and finishes the step with it.
    void operator()(Params14335c0 a_params) const { login->FinishStep(a_params); }

    LoginView14335c0* login;  // 00
};
