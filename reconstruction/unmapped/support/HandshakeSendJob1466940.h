// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members follow HandshakeJob145f040 of the merged HandshakeJob145f040.h.
// SPDX-License-Identifier: CC0-1.0
// HandshakeSendJob1466940, WebSocketStream1466940, SendCallback1466940, RequestText1466940: GUESS(low) STANDIN; HandshakeJob145f040 of the merged HandshakeJob145f040.h is the same class from its constructor, with other types for the text, the queue and the operation; declared again on the types that HandshakeReceiveJob14666b0.h uses
// Slot00, Slot01, Slot02, Slot03, Slot04, IsTerminated, Slot06, Slot07, Send: GUESS(low); virtual slots whose names are unknown
// request, stream, queue, callback, sending, finished, a_payload, a_queue, a_callback: GUESS(low) STANDIN
// g_sendingFormat1b1d130, g_terminatedText1b1d178, g_cancelledFormat1b1d1c0: GUESS(low)
// PrimaryBase130a390, Payload146b780, ErrorInfo146b780, CallbackQueue1435cf0, bnet::AsyncOperationProxy, bnet::Callback, bnet::UniquePtr, bnet_std::void_t, bnet::impl::FixedString: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FixedString_1349f30.h"
#include "HandshakeReceiveJob14666b0.h"

// The messages of the image for this job, declared only.
extern const char g_sendingFormat1b1d130[];     // data at 0x1b1d130, the request and the number of the operation
extern const char g_terminatedText1b1d178[];    // data at 0x1b1d178, that the socket was terminated
extern const char g_cancelledFormat1b1d1c0[];   // data at 0x1b1d1c0, the number of the operation that was cancelled

// The request, with room for 0x830 characters in place.
using RequestText1466940 = bnet::impl::FixedString<0x830, 0, 0, bnet::impl::StdAllocator<char>>;

// Tells whether the request was sent.
using SendCallback1466940 = bnet::Callback<bnet_std::void_t, ErrorInfo146b780>;

// What the job sends over: the class that WebSocketStream14666b0 is a view of, up to the slot that sends.
class WebSocketStream1466940
{
public:
    virtual void Slot00();        // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual bool IsTerminated();  // 05
    virtual void Slot06();        // 06
    virtual void Slot07();        // 07
    // Sends a_payload and reports to a_callback through a_queue.
    virtual bnet::AsyncOperationProxy Send(Payload146b780 a_payload, CallbackQueue1435cf0* a_queue, SendCallback1466940* a_callback);  // 08
};

// The job that sends the handshake of a web socket. Table: 0x1b1cb48.
class HandshakeSendJob1466940 : public PrimaryBase130a390
{
public:
    void Slot02() override;  // 02, compared: 0x1466940
    bool Slot06() override;  // 06, 0x1465eb0, declared only

    RequestText1466940                      request;   // 018
    std::shared_ptr<WebSocketStream1466940> stream;    // 868
    CallbackQueue1435cf0                    queue;     // 878
    bnet::UniquePtr<SendCallback1466940>    callback;  // 880
    bnet::AsyncOperationProxy               sending;   // 890
    bool                                    finished;  // 8B8
};
static_assert(offsetof(HandshakeSendJob1466940, request) == 0x18, "HandshakeSendJob1466940::request offset");
static_assert(offsetof(HandshakeSendJob1466940, stream) == 0x868, "HandshakeSendJob1466940::stream offset");
static_assert(offsetof(HandshakeSendJob1466940, queue) == 0x878, "HandshakeSendJob1466940::queue offset");
static_assert(offsetof(HandshakeSendJob1466940, callback) == 0x880, "HandshakeSendJob1466940::callback offset");
static_assert(offsetof(HandshakeSendJob1466940, sending) == 0x890, "HandshakeSendJob1466940::sending offset");
static_assert(offsetof(HandshakeSendJob1466940, finished) == 0x8B8, "HandshakeSendJob1466940::finished offset");
static_assert(sizeof(HandshakeSendJob1466940) == 0x8C0, "HandshakeSendJob1466940 size");
