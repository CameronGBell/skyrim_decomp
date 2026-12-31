// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing on the types of the merged headers below.
// SPDX-License-Identifier: CC0-1.0
// LoginOperation1433140, LoginSequence1433140: GUESS(low) STANDIN; SessionOperation13203c0 of the merged FreeFunction_13203c0.h is the same class; declared again because its base there has no update
// LoginBuffer1433140, LoginCallback1433140: GUESS(low) STANDIN; the kind of buffer and what the callback receives are not known, only the place of its result is
// GetBuffer, unkE0, unk148, unk180, unk1B1, link, lock, callback, queues, stopWanted, Stop: GUESS(low)
// kSessionLost1433140, kCancelled13a56d0: GUESS(low)
// SequentialComposite130a960, JobComposite130a960, ExclusiveGuard1421720, FinishedCallback13a56d0, CallbackQueues13a56d0, Holder1305a60, Lock13052c0, Node130a390, ChildBuffer130a390, bnet::ReplyData145e230, bnet::InlineReplyText, bnet::Callback, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "BatchOperation_13a56d0.h"
#include "Holder1305a60.h"
#include "InlineReplyText_145df90.h"
#include "RelayComposite1421720.h"

// The kind of buffer that new children wait in. It does not show in the update.
class LoginBuffer1433140;

// Receives the outcome. guess: the reply and the information about it; the layout up to the result is the image's.
using LoginCallback1433140 = bnet::Callback<bnet::ReplyData145e230, bnet::InlineReplyText<0x200>>;

// The result when the object behind the session is gone. guess: that this is what the number says.
constexpr std::uint64_t kSessionLost1433140 = 0x3000000000003;

// Jobs that run one after the other, with a buffer for the new ones.
class LoginSequence1433140 : public SequentialComposite130a960<LoginBuffer1433140>
{
public:
    virtual ChildBuffer130a390* GetBuffer();  // 08

    std::uint8_t unkE0[0x40];  // E0
};
static_assert(sizeof(LoginSequence1433140) == 0x120, "LoginSequence1433140 size");

// guess: a login: a composite that is also an operation, reports once to a callback and can be asked to stop.
class LoginOperation1433140 : public LoginSequence1433140, public Node130a390
{
public:
    void Slot03() override;  // 03, compared: 0x1433140

    std::uint8_t                          unk148[0x10];  // 148
    Holder1305a60                         link;          // 158
    std::uint8_t                          unk180[0x10];  // 180
    Lock13052c0                           lock;          // 190
    bnet::UniquePtr<LoginCallback1433140> callback;      // 198
    CallbackQueues13a56d0                 queues;        // 1A8
    bool                                  stopWanted;    // 1B0
    bool                                  unk1B1;        // 1B1

private:
    // Stops the jobs, once.
    void Stop()
    {
        if (!stopped) {
            if (!stopped.exchange(true)) {
                Slot04();
            }
        }
    }
};
static_assert(offsetof(LoginOperation1433140, link) == 0x158, "LoginOperation1433140::link offset");
static_assert(offsetof(LoginOperation1433140, lock) == 0x190, "LoginOperation1433140::lock offset");
static_assert(offsetof(LoginOperation1433140, callback) == 0x198, "LoginOperation1433140::callback offset");
static_assert(offsetof(LoginOperation1433140, queues) == 0x1A8, "LoginOperation1433140::queues offset");
static_assert(offsetof(LoginOperation1433140, stopWanted) == 0x1B0, "LoginOperation1433140::stopWanted offset");
static_assert(sizeof(LoginOperation1433140) == 0x1B8, "LoginOperation1433140 size");
