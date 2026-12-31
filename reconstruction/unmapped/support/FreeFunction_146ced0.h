// Source exposure: mixed (the pinned image listing; the merged headers Callback.h, InlineReplyText_145df90.h and Owner130ae00_130ae00.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the lock guard and callback construction follow SectionLock146dc10 and WebSocketJob146dc10 in unmapped/support/WebSocketJob146dc10.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function146ced0, SectionLock_146ced0, AsyncHandle_146ced0, AsyncOperationProxy_146ced0, FrameBytes_146ced0, FrameKind_146ced0, FrameCallback_146ced0, FrameFunction_146ced0, FrameReply_146ced0, Peer_146ced0, WebSocketJob_146ced0, LogFilter_146ced0, LogConsoleEn_146ced0, LogVerbosity_146ced0, LogSinkEn_146ced0, LogConsole_146ced0, LogSink_146ced0, g_logChannel_146ced0, g_terminatingFormat_146ced0, g_alreadyTerminatedFormat_146ced0: GUESS(low)
// held, Clear, state, requestId, handle, bytes, length, kClose, job, Destroy, Slot01, IsConnected, Close, IsClosed, Unk_00, Unk_01, Unk_02, Unk_03, OnStopped, stopped, id, section, sendClose, terminating, peer, SendFrame, SendControlFrame: GUESS(low)
// bnet::Callback, bnet::EmptyReply1302780, bnet::InlineReplyText, CriticalSection, EnterShared12ed490, LeaveShared12ed4a0: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "InlineReplyText_145df90.h"
#include "Owner130ae00_130ae00.h"

extern unsigned int g_logChannel_146ced0;
extern const char g_terminatingFormat_146ced0[];
extern const char g_alreadyTerminatedFormat_146ced0[];

bool LogFilter_146ced0(unsigned int a_channel, int a_level);                  // callee at 0x128c360
bool LogConsoleEn_146ced0();                                                  // callee at 0x128c380
int LogVerbosity_146ced0(unsigned int a_channel);                             // callee at 0x128c340
bool LogSinkEn_146ced0(int a_level, unsigned int a_channel);                  // callee at 0x128c1a0
void LogConsole_146ced0(int a_level, const char* a_fmt, std::uint64_t a_id);  // callee at 0x12f8170
void LogSink_146ced0(int a_level, const char* a_fmt, std::uint64_t a_id);     // callee at 0x12f81e0

// Holds a critical section for the duration of a scope.
class SectionLock_146ced0
{
public:
    explicit SectionLock_146ced0(CriticalSection* a_section) : held(a_section)
    {
        if (held) {
            EnterShared12ed490(held);
        }
    }

    ~SectionLock_146ced0()
    {
        if (held) {
            LeaveShared12ed4a0(held);
        }
    }

    CriticalSection* held;  // 00
};
static_assert(sizeof(SectionLock_146ced0) == 0x08, "layout");

// Handle owned by AsyncOperationProxy_146ced0 whose destructor clears it out of line.
class AsyncHandle_146ced0
{
public:
    ~AsyncHandle_146ced0() { Clear(); }
    void Clear();  // callee at 0x1284e80

    void* state;          // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(AsyncHandle_146ced0) == 0x18, "layout");

// Return proxy for an asynchronous frame-send operation.
class AsyncOperationProxy_146ced0
{
public:
    AsyncOperationProxy_146ced0();
    virtual void Unk_00();                    // 00
    virtual void Unk_01();                    // 01
    virtual void Unk_02();                    // 02
    virtual ~AsyncOperationProxy_146ced0() = default;  // 03

    std::uint64_t requestId;    // 08
    AsyncHandle_146ced0 handle; // 10
};
static_assert(sizeof(AsyncOperationProxy_146ced0) == 0x28, "layout");

struct FrameBytes_146ced0
{
    const char* bytes;   // 00
    std::size_t length;  // 08
};
static_assert(sizeof(FrameBytes_146ced0) == 0x10, "layout");

enum class FrameKind_146ced0 : std::uint8_t
{
    kClose = 8,
};

using FrameCallback_146ced0 = bnet::Callback<bnet::EmptyReply1302780, bnet::InlineReplyText<0x200>>;
using FrameFunction_146ced0 = FrameCallback_146ced0::Base::Function;

class WebSocketJob_146ced0;

struct FrameReply_146ced0
{
    void operator()(FrameCallback_146ced0::Params a_params);  // declared only
    static void Destroy(FrameFunction_146ced0::ICopyableCallable* a_callable);  // callee at 0x146b700

    WebSocketJob_146ced0* job;  // 00
};
static_assert(sizeof(FrameReply_146ced0) == 0x08, "layout");

class Peer_146ced0
{
public:
    virtual ~Peer_146ced0();     // 00
    virtual void Slot01();       // 01
    virtual bool IsConnected();  // 02 (+0x10)
    virtual void Close();        // 03 (+0x18)
    virtual bool IsClosed();     // 04 (+0x20)
};

class WebSocketJob_146ced0
{
public:
    virtual ~WebSocketJob_146ced0();  // 00
    virtual void Unk_01();            // 01
    virtual void Unk_02();            // 02
    virtual void Unk_03();            // 03
    virtual void OnStopped();         // 04 (+0x20)

    AsyncOperationProxy_146ced0 SendFrame(const FrameBytes_146ced0& a_payload, FrameKind_146ced0 a_kind,
                                          void* const& a_queue,
                                          const FrameCallback_146ced0& a_callback);  // callee at 0x146d930

    AsyncOperationProxy_146ced0 SendControlFrame(FrameBytes_146ced0 a_payload, FrameKind_146ced0 a_kind,
                                                 const FrameCallback_146ced0& a_callback)
    {
        return SendFrame(a_payload, a_kind, nullptr, a_callback);
    }

    std::uint8_t unk08[0x09];            // 0008
    std::atomic<bool> stopped;           // 0011
    std::uint8_t unk12[0x16E];           // 0012
    std::uint64_t id;                    // 0180
    std::uint8_t unk188[0x18];           // 0188
    CriticalSection section;             // 01A0
    std::uint8_t unk1C8[0x2220 - 0x1C8]; // 01C8
    bool sendClose;                      // 2220
    std::uint8_t unk2221;                // 2221
    std::atomic<bool> terminating;       // 2222
    std::uint8_t unk2223[0x5D];          // 2223
    Peer_146ced0* peer;                  // 2280
};
static_assert(offsetof(WebSocketJob_146ced0, stopped) == 0x0011, "layout");
static_assert(offsetof(WebSocketJob_146ced0, id) == 0x0180, "layout");
static_assert(offsetof(WebSocketJob_146ced0, section) == 0x01A0, "layout");
static_assert(offsetof(WebSocketJob_146ced0, sendClose) == 0x2220, "layout");
static_assert(offsetof(WebSocketJob_146ced0, terminating) == 0x2222, "layout");
static_assert(offsetof(WebSocketJob_146ced0, peer) == 0x2280, "layout");

void Function146ced0(WebSocketJob_146ced0* a_job);
