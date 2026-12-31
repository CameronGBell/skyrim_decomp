// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged destructor of the class, FreeFunction_14634b0.h.
// SPDX-License-Identifier: CC0-1.0
// HandshakeReceiveJob14666b0, WebSocketStream14666b0, HandshakeCallback14666b0: GUESS(low) STANDIN; the classes are not identified, the log lines name the work
// Slot00, Slot01, Slot02, Slot03, Slot04, IsTerminated, Receive: GUESS(low); virtual slots whose names are unknown. The log line for a true answer of slot 05 speaks of a terminated socket
// stream, buffer, queue, callback, unk50, receiving, finished: GUESS(low) STANDIN
// a_buffer, a_queue, a_callback, a_unk, kLevel, kTerminated, number: GUESS(low)
// g_receivingFormat1b1d220, g_cancelledFormat1b1d2b0, g_terminatedText1b1d268, gLogChannel_20d5020: GUESS(low) STANDIN; gLogChannel_20d5020 is the declaration of the merged WebSocketStep1466f70.h
// PrimaryBase130a390, Payload146b780, ErrorInfo146b780, CallbackQueue1435cf0, bnet::AsyncOperationProxy, bnet::Callback, bnet::BaseCallback, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Connection146b780.h"
#include "Object130a390.h"
#include "UniquePtr.h"

extern "C" unsigned int gLogChannel_20d5020;            // data at 0x20d5020
extern const char       g_receivingFormat1b1d220[];   // data at 0x1b1d220, the log line for the start of the work
extern const char       g_cancelledFormat1b1d2b0[];   // data at 0x1b1d2b0, the log line for a terminated socket
extern const char       g_terminatedText1b1d268[];    // data at 0x1b1d268, what the callback is told about it

// Tells how the receiving ended: the bytes that came in, or an error.
using HandshakeCallback14666b0 = bnet::Callback<Payload146b780, ErrorInfo146b780>;
static_assert(offsetof(HandshakeCallback14666b0, params.requestId) == 0x78, "HandshakeCallback14666b0 request number offset");
static_assert(offsetof(HandshakeCallback14666b0, params.result) == 0x90, "HandshakeCallback14666b0 result offset");

// What the job receives from. Only the two slots it calls are known.
class WebSocketStream14666b0
{
public:
    virtual void Slot00();        // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual bool IsTerminated();  // 05
    // Fills a_buffer and reports to a_callback through a_queue.
    virtual bnet::AsyncOperationProxy Receive(Payload146b780 a_buffer, CallbackQueue1435cf0* a_queue, HandshakeCallback14666b0* a_callback, bnet::UniquePtr<bnet::BaseCallback>&& a_unk);  // 06
};

// The job that receives the handshake of a web socket. The merged Self_14634b0 is a view of the same class from its destructor.
class HandshakeReceiveJob14666b0 : public PrimaryBase130a390
{
public:
    ~HandshakeReceiveJob14666b0() override;  // 00, 0x14634b0, declared only
    void Slot02() override;                  // 02, compared: 0x14666b0
    bool Slot06() override;                  // 06, 0x1465e70, declared only; compared in Obj1465e70.h

    std::shared_ptr<WebSocketStream14666b0>   stream;     // 18
    Payload146b780                            buffer;     // 28
    CallbackQueue1435cf0                      queue;      // 38
    bnet::UniquePtr<HandshakeCallback14666b0> callback;   // 40
    bnet::UniquePtr<bnet::BaseCallback>       unk50;      // 50, guess: another callback; it is handed on with the first
    bnet::AsyncOperationProxy                 receiving;  // 60
    bool                                      finished;   // 88
};
static_assert(offsetof(HandshakeReceiveJob14666b0, stream) == 0x18, "HandshakeReceiveJob14666b0::stream offset");
static_assert(offsetof(HandshakeReceiveJob14666b0, buffer) == 0x28, "HandshakeReceiveJob14666b0::buffer offset");
static_assert(offsetof(HandshakeReceiveJob14666b0, queue) == 0x38, "HandshakeReceiveJob14666b0::queue offset");
static_assert(offsetof(HandshakeReceiveJob14666b0, callback) == 0x40, "HandshakeReceiveJob14666b0::callback offset");
static_assert(offsetof(HandshakeReceiveJob14666b0, unk50) == 0x50, "HandshakeReceiveJob14666b0::unk50 offset");
static_assert(offsetof(HandshakeReceiveJob14666b0, receiving) == 0x60, "HandshakeReceiveJob14666b0::receiving offset");
static_assert(offsetof(HandshakeReceiveJob14666b0, finished) == 0x88, "HandshakeReceiveJob14666b0::finished offset");
static_assert(sizeof(HandshakeReceiveJob14666b0) == 0x90, "the size its deleting destructor frees");
