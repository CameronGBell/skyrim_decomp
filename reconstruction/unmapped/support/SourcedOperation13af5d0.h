// Source exposure: mixed (the pinned image listing; the included unmapped/support/Callback.h, unmapped/support/Holder1305a60.h and unmapped/support/Object130a390.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Slot00 is adapted from the merged Function13af5d0 in unmapped/support/FreeFunction_13af5d0.cpp; the rest is read from the pinned image listing; names as labelled.
// SourcedOperation13af5d0, source, unk148, unk180, unk188, LoginReply1434090, LoginReplyCallback: GUESS(low) STANDIN
// bnet::Account::AuthenticationStatus: EXE_RTTI STANDIN; declared here only, FreeFunction_12e0960.h has its members
// Slot00, a_child: from unmapped/support/Object130a390.h, labelled there
// Function1305a60: from unmapped/support/Holder1305a60.h, labelled there
// Adapted bodies: Slot00 follows Function13af5d0, 0x13af5d0 (unmapped/support/FreeFunction_13af5d0.cpp, this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "Callback.h"
#include "Holder1305a60.h"
#include "Object130a390.h"

namespace bnet
{
    namespace Account
    {
        class AuthenticationStatus;
    }
}

// What a login request returns.
struct LoginReply1434090;

// Receives the reply to a login request.
using LoginReplyCallback = bnet::Callback<bnet::UniquePtr<LoginReply1434090>, bnet::HttpResponseInfo>;

// An operation that takes on jobs only as long as the object it works for exists. CompositeJob1431d60.h has the constructor of
// this layer, at 0x1431d60, over views of the two bases that take no jobs.
class SourcedOperation13af5d0 : public BufferedComposite130a390, public Node130a390
{
public:
    // guess: a_unk188 is the status that the operation's callback reports, a_step the share of one step in the progress.
    SourcedOperation13af5d0(std::shared_ptr<Session> a_session, void* a_unk180, bnet::Account::AuthenticationStatus* a_unk188, float a_step);  // callee at 0x1431d60
    // The destructor, compared at 0x14321a0, is left to the compiler.

    // Adds a_child, or releases it when the object is gone. The image also has it as a function of its own, 0x13af5d0, which
    // FreeFunction_13af5d0.h declares for views of the operation and the job.
    void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child) override  // for the base at 0x18
    {
        if (!source.Function1305a60()) {
            return;
        }
        CompositeBase130a390::Slot00(std::move(a_child));
    }

    std::uint8_t  unk148[0x10];  // 148
    Holder1305a60 source;        // 158
    void*         unk180;        // 180, handed on to the job that connects to the notifications
    bnet::Account::AuthenticationStatus* unk188;  // 188
};
static_assert(offsetof(SourcedOperation13af5d0, source) == 0x158, "SourcedOperation13af5d0::source offset");
static_assert(sizeof(SourcedOperation13af5d0) == 0x190, "SourcedOperation13af5d0 size");
