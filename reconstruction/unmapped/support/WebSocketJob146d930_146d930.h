// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; the refusal follows Connection146b780::Send146b780 in the merged unmapped/support/Connection146b780.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// WebSocketJob146d930, FrameSender146d930, LockedFrameSender146d930, PeerHandle146d930, Peer146d930, FrameReply146d930, Lock14671f0, Function146d930, sender, held, peer, handle, target, lock, closed, unk1A0, unk2223, unk2238, Slot00, Slot01, Slot02, Slot03, Slot04, g_text1b1cf10: GUESS(low) STANDIN
// a_payload, a_kind, a_queue, a_callback, locked, proxy, refusal, kLevel: GUESS(low)
// GetId: GUESS(low)
// ControlBlock1467070, WebSocketJob146dc10, FrameBytes146dc10, FrameKind146dc10, ErrorInfo146b780, HeldLock146b780, CallbackQueue1435cf0, bnet::AsyncOperationProxy, bnet::Callback, bnet::EmptyReply1302780, Function146d190, Text_1b00840, kDisconnectedError: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "unmapped/support/Connection146b780.h"
#include "unmapped/support/FreeFunction_146d190.h"
#include "unmapped/support/WebSocketJob146dc10.h"
#include "unmapped/support/WebSocketStep1466f70.h"

// The text of the log line that tells which frame is sent; it is not reproduced.
extern const char g_text1b1cf10[];  // data at 0x1b1cf10

// The callback of such a frame. guess: its reply has no contents and its error carries the text that ErrorInfo146b780 has.
using FrameReply146d930 = bnet::Callback<bnet::EmptyReply1302780, ErrorInfo146b780>;

// What sends the frames while the connection is there. guess: slot 1 is the one the job calls.
class FrameSender146d930
{
public:
    virtual void Slot00();  // 00
    virtual bnet::AsyncOperationProxy Slot01(FrameBytes146dc10 a_payload, FrameKind146dc10 a_kind, CallbackQueue1435cf0* a_queue,
                                             const FrameReply146d930* a_callback);  // 01
};

// The sender with its lock held; empty when the sender is gone.
struct LockedFrameSender146d930
{
    FrameSender146d930* sender;  // 00
    HeldLock146b780     held;    // 08
};
static_assert(sizeof(LockedFrameSender146d930) == 0x10, "LockedFrameSender146d930 size");

// Refers to a sender that another thread can remove. The merged SharedHandle1467070 returns a pointer that does not show how the lock is given back.
struct PeerHandle146d930
{
    LockedFrameSender146d930 Lock14671f0() const;  // callee at 0x14671f0, merged as SharedHandle1467070::Lock

    FrameSender146d930*  target;  // 00
    ControlBlock1467070* lock;    // 08
};
static_assert(sizeof(PeerHandle146d930) == 0x10, "PeerHandle146d930 size");

// What the job asks whether the connection is still usable. guess: slot 4 says that it is not.
class Peer146d930
{
public:
    virtual void Slot00();   // 00
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03
    virtual bool Slot04();   // 04
};

// The job of a connection, seen from the function that sends one frame. The merged WebSocketJob146dc10 declares it with other
// parameter types, a plain queue reference and the callback of the pong, whose error would be a text buffer of another kind.
class WebSocketJob146d930 : public WebSocketJob146dc10
{
public:
    // Sends one frame through the sender while the connection is usable. Otherwise queues a copy of the callback that reports a lost
    // connection and returns an operation that has ended with that error.
    bnet::AsyncOperationProxy Function146d930(const FrameBytes146dc10& a_payload, FrameKind146dc10 a_kind, CallbackQueue1435cf0* a_queue,
                                              const FrameReply146d930* a_callback);  // compared: 0x146d930

    // The number of the job.
    std::uint64_t GetId() const { return id; }

    std::uint8_t      unk1A0[0x2222 - sizeof(WebSocketJob146dc10)];  // after the lock
    // atomic: guess, another thread sets it when the connection goes down.
    std::atomic<bool> closed;      // 2222
    std::uint8_t      unk2223[5];  // 2223
    PeerHandle146d930 handle;      // 2228
    std::uint8_t      unk2238[0x2280 - 0x2238];  // 2238
    Peer146d930*      peer;        // 2280
};
static_assert(offsetof(WebSocketJob146d930, closed) == 0x2222, "WebSocketJob146d930::closed offset");
static_assert(offsetof(WebSocketJob146d930, handle) == 0x2228, "WebSocketJob146d930::handle offset");
static_assert(offsetof(WebSocketJob146d930, peer) == 0x2280, "WebSocketJob146d930::peer offset");
