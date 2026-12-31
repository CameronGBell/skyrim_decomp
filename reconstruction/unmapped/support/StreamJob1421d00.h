// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StreamJob1421d00, Peer1421d00, StreamCallback1421d00, peer, session, input, unk2080, operation: GUESS(low) STANDIN; the merged Object1421ed0.h has the destructor of the same class
// a_peer, a_unk2080, a_callback: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Callback.h"
#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"
#include "RequestJob_1425410.h"
#include "UniquePtr.h"

// The object that the job watches without keeping it alive.
class Peer1421d00;

// guess: the reply and the information of the callback; only the number of its request is used here.
using StreamCallback1421d00 = bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>;

// A job that is also an operation and keeps a byte queue. Tables: 0x1b133f8 and 0x1b13430.
class StreamJob1421d00 : public JobBase_1425410, public JobNode_1425410
{
public:
    // Watches a_peer and keeps a copy of a_callback, which gets the number of this operation.
    StreamJob1421d00(const std::shared_ptr<Peer1421d00>& a_peer, void* const& a_unk2080, const StreamCallback1421d00& a_callback);  // compared: 0x1421d00
    ~StreamJob1421d00() override;  // 00, 0x1392ce0, declared only
    bool  Slot06() override;       // 06, declared only
    void  AsyncSlot00() override;  // 0x1421ff0, for the base at 0x18
    float AsyncSlot01() override;  // 0x1422290, for the base at 0x18

    std::weak_ptr<Peer1421d00>                                              peer;       // 0040
    bnet::UniquePtr<StreamCallback1421d00>                                  session;    // 0050
    bnet::impl::FixedVector<char, 0x2000, 1, 1, GrowthAllocator<char>>      input;      // 0060
    void*                                                                   unk2080;    // 2080
    bnet::AsyncOperationProxy                                               operation;  // 2088
};
static_assert(offsetof(StreamJob1421d00, peer) == 0x40, "StreamJob1421d00::peer offset");
static_assert(offsetof(StreamJob1421d00, session) == 0x50, "StreamJob1421d00::session offset");
static_assert(offsetof(StreamJob1421d00, input) == 0x60, "StreamJob1421d00::input offset");
static_assert(offsetof(StreamJob1421d00, unk2080) == 0x2080, "StreamJob1421d00::unk2080 offset");
static_assert(offsetof(StreamJob1421d00, operation) == 0x2088, "StreamJob1421d00::operation offset");
static_assert(sizeof(StreamJob1421d00) == 0x20B0, "StreamJob1421d00 size");
