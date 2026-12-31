// Source exposure: mixed (the pinned image listing; type names and CrashLogger PDB boundaries through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Operation147a640, CallbackQueue1435cf0, TextCallback1435cf0, WorkHandle1466c40, Obj12f8170, Obj12f81e0, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: from the included headers, labelled there
// SendPayload_1466cc0, SendBuffer_1466cc0, Channel_1466cc0, ReplyHandler_1466cc0, SendOperation_1466cc0, DestroyCallable_146b730, g_logChannel_1466cc0, g_sendFormat_1466cc0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "CallbackOperation1435cf0.h"
#include "Connection1466c40_1466c40.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "../wrappers/NullCheckedLogForwarders.h"

extern std::uint32_t g_logChannel_1466cc0;   // data at 0x20d5020
extern const char    g_sendFormat_1466cc0[];  // data at 0x1b1d310

// Placement deleter bound to 0x146b730 for the in-place reply callback callable.
void DestroyCallable_146b730(TextCallback1435cf0::Function::ICopyableCallable* a_callable);  // callee at 0x146b730

// Contiguous byte slice passed by value to Channel_1466cc0::Send.
struct SendPayload_1466cc0
{
    SendPayload_1466cc0(const std::uint8_t* a_data, std::size_t a_size) :
        data(a_data),
        size(a_size)
    {
    }

    const std::uint8_t* data;  // 00
    std::size_t         size;  // 08
};
static_assert(sizeof(SendPayload_1466cc0) == 0x10, "SendPayload_1466cc0 size");

// Inline-or-heap byte buffer embedded at +0x90 of SendOperation_1466cc0.
struct SendBuffer_1466cc0
{
    const std::uint8_t* Data() const
    {
        return heapBegin00 == heapEnd08 ? inlineData20 : heapBegin00;
    }

    const std::uint8_t* heapBegin00;        // 00
    const std::uint8_t* heapEnd08;          // 08
    const std::uint8_t* heapCap10;          // 10
    std::size_t         size18;             // 18
    std::uint8_t        inlineData20[0x10]; // 20
};
static_assert(offsetof(SendBuffer_1466cc0, size18) == 0x18, "SendBuffer_1466cc0::size18 offset");
static_assert(offsetof(SendBuffer_1466cc0, inlineData20) == 0x20, "SendBuffer_1466cc0::inlineData20 offset");

// Transport channel interface checked for closure (slot 4) and used to send a payload (slot 8).
class Channel_1466cc0
{
public:
    virtual void              Slot00();                                                                                           // 00
    virtual void              Slot01();                                                                                           // 01
    virtual void              Slot02();                                                                                           // 02
    virtual void              Slot03();                                                                                           // 03
    virtual bool              IsClosed() const;                                                                                   // 04
    virtual void              Slot05();                                                                                           // 05
    virtual void              Slot06();                                                                                           // 06
    virtual void              Slot07();                                                                                           // 07
    virtual WorkHandle1466c40 Send(const SendPayload_1466cc0& a_payload, CallbackQueue1435cf0* a_queue, const TextCallback1435cf0* a_cb);  // 08

    void SendTo(WorkHandle1466c40& a_work, SendPayload_1466cc0 a_payload, const TextCallback1435cf0* a_cb)
    {
        CallbackQueue1435cf0 emptyQueue{ nullptr };
        a_work.Take(Send(a_payload, &emptyQueue, a_cb));
    }
};

class SendOperation_1466cc0;

// Functor captured in the reply callback constructed by SendOperation_1466cc0::Execute_1466cc0.
struct ReplyHandler_1466cc0
{
    void operator()(TextCallback1435cf0::Params&& a_params) const;

    SendOperation_1466cc0* owner;  // 00
};

// Async send operation that either fails immediately on a closed channel or dispatches the buffered payload.
class SendOperation_1466cc0 : public Operation147a640
{
public:
    void Execute_1466cc0();  // compared: 0x1466cc0

    std::uint64_t                        unk18[5];    // 18
    Channel_1466cc0*                     channel40;   // 40
    std::uint64_t                        unk48;       // 48
    CallbackQueue1435cf0                 queue50;     // 50
    bnet::UniquePtr<TextCallback1435cf0> callback58;  // 58
    WorkHandle1466c40                    work68;      // 68
    SendBuffer_1466cc0                   buffer90;    // 90
};
static_assert(offsetof(SendOperation_1466cc0, channel40) == 0x40, "channel40 offset");
static_assert(offsetof(SendOperation_1466cc0, queue50) == 0x50, "queue50 offset");
static_assert(offsetof(SendOperation_1466cc0, callback58) == 0x58, "callback58 offset");
static_assert(offsetof(SendOperation_1466cc0, work68) == 0x68, "work68 offset");
static_assert(offsetof(SendOperation_1466cc0, buffer90) == 0x90, "buffer90 offset");
