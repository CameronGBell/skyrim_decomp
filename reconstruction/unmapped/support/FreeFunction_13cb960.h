// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; included unmapped/support/BatchOperation_13a56d0.h, Composite13a51d0.h, Holder1305a60.h and Callback.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// BufferedSeq_13cb960, Op_13cb960, VoidCallback_13cb960, Function13cb960, IsActive_1308f30, a_element, buffer, source, callback, queues: GUESS(low) STANDIN
// SequentialComposite130a960, OtherBuffer130a960, DoubleBuffer130a390, Node130a390, Holder1305a60, Element1305a30, CallbackQueues13a56d0, FinishedCallback13a56d0, kCancelled13a56d0, bnet, bnet_std, Callback, UniquePtr, HttpResponseInfo: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BatchOperation_13a56d0.h"
#include "unmapped/support/Callback.h"
#include "unmapped/support/Composite13a51d0.h"
#include "unmapped/support/Holder1305a60.h"

bool IsActive_1308f30(Element1305a30* a_element);  // 0x1308f30

using VoidCallback_13cb960 = bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>;
static_assert(offsetof(VoidCallback_13cb960, params) + offsetof(VoidCallback_13cb960::Params, result) == 0x88, "VoidCallback_13cb960 result offset");

class BufferedSeq_13cb960 : public SequentialComposite130a960<OtherBuffer130a960>
{
public:
    DoubleBuffer130a390 buffer;  // E0
};
static_assert(sizeof(BufferedSeq_13cb960) == 0x120, "BufferedSeq_13cb960 size");

class Op_13cb960 : public BufferedSeq_13cb960, public Node130a390
{
public:
    void Function13cb960();  // compared: 0x13cb960

    Holder1305a60                        source;    // 148
    bnet::UniquePtr<VoidCallback_13cb960> callback; // 170
    CallbackQueues13a56d0                queues;    // 180
};
static_assert(offsetof(Op_13cb960, unk20) == 0x140, "Op_13cb960::unk20 offset");
static_assert(offsetof(Op_13cb960, source) == 0x148, "Op_13cb960::source offset");
static_assert(offsetof(Op_13cb960, callback) == 0x170, "Op_13cb960::callback offset");
static_assert(offsetof(Op_13cb960, queues) == 0x180, "Op_13cb960::queues offset");
