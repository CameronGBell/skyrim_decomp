// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the log step follows WarnNoCallback13a56d0 (unmapped/support/BatchOperation_13a56d0.h, this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: LogLanguageChange1306ce0, from WarnNoCallback13a56d0 (unmapped/support/BatchOperation_13a56d0.h).
// NotificationPlayer1306ce0, NotificationSession1306ce0, SetLanguage: GUESS(low) STANDIN; the message at 0x1ae7bb8 speaks of a player and of a change of the notification language
// LanguageReply1306ce0, LanguageCallback1306ce0: GUESS(low) STANDIN; what is called when the change was sent
// CallbackQueue1306ce0: GUESS(low) STANDIN; the merged CallbackQueue1435cf0 (CallbackOperation1435cf0.h) is copied trivially
// OperationProxy1306ce0, OperationLink1306ce0: GUESS(low) STANDIN; AsyncProxy_138a1b0 and PeerLink_138a1b0 of the merged FreeFunction_138a1b0.h, declared again because the link there is smaller than what it keeps
// SendLanguage_138a1b0: GUESS(low); the merged Function138a1b0, which has untyped pointers for the queue and the callback
// IsConnected, Destroy, Detach, Slot00, Slot01, Slot02, lock, session, language, queues, a_other, unk00, unk08, unk20, peer, result, link, guard, a_language, a_params, a_callable, a_session, a_context, a_queue, a_callback: GUESS(low)
// gLogChannel_20d5020, g_text1ae7bb8, kLogLevel1306ce0, kSendContext1306ce0: GUESS(low)
// LockGuard_12f9b10, Lock13821d0, Function128c360, Function128c380, Function128c1a0, Owner128c340, Obj12f8170, Obj12f81e0, bnet::Callback, bnet::EmptyReply1302780, bnet::InlineReplyText: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bssystem/Owner128c340.h"
#include "Callback.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_12fb5d0.h"
#include "InlineReplyText_145df90.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020, the log channel of the message below
extern const char       g_text1ae7bb8[];      // data at 0x1ae7bb8, the message about the change of the language

// The level that the message is logged at.
constexpr std::int32_t kLogLevel1306ce0 = 1;

// Goes with the language to the function that sends it. What the number stands for is not known.
constexpr std::uint64_t kSendContext1306ce0 = static_cast<std::uint64_t>(-3);

// Logs that the language is about to be changed, to both outputs as far as the channel lets it through.
inline void LogLanguageChange1306ce0()
{
    if (!Function128c360(gLogChannel_20d5020, kLogLevel1306ce0)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5020)) <= kLogLevel1306ce0) {
            Obj12f8170::Function12f8170(kLogLevel1306ce0, g_text1ae7bb8);
        }
        if (Function128c1a0(kLogLevel1306ce0, gLogChannel_20d5020)) {
            Obj12f81e0::Function12f81e0(kLogLevel1306ce0, g_text1ae7bb8);
        }
    }
}

// The callback of the request. Its reply has no contents. The table is 0x1ae7b00.
using LanguageCallback1306ce0 = bnet::Callback<bnet::EmptyReply1302780, bnet::InlineReplyText<0x200>>;

// Called when the request is done. It keeps nothing. The table of its wrapper is 0x1ae7c80.
struct LanguageReply1306ce0
{
    void operator()(LanguageCallback1306ce0::Params a_params);  // declared only

    // Destroys the wrapper of a reply in the storage of its function object. The merged VirtualTail13062d0 has this function with a
    // parameter of its own class; the callback asks for this one.
    static void Destroy(LanguageCallback1306ce0::Base::Function::ICopyableCallable* a_callable);  // callee at 0x13062d0, declared only
};

// Ties a proxy to the operation that runs.
class OperationLink1306ce0
{
public:
    ~OperationLink1306ce0() { Detach(); }

    void Detach();  // callee at 0x1284e80

    void* peer;    // 00
    void* lock;    // 08
    void* result;  // 10
};
static_assert(sizeof(OperationLink1306ce0) == 0x18, "OperationLink1306ce0 size");

// Stands for the request that was started.
class OperationProxy1306ce0
{
public:
    virtual void Slot00();                       // 00
    virtual void Slot01();                       // 01
    virtual void Slot02();                       // 02
    virtual ~OperationProxy1306ce0() = default;  // 03

    std::uint64_t        unk08;  // 08
    OperationLink1306ce0 link;   // 10
};
static_assert(sizeof(OperationProxy1306ce0) == 0x28, "OperationProxy1306ce0 size");

// The connection to the notification service. Its members are not needed here.
class NotificationSession1306ce0
{
public:
    // guess: that this is the question; the merged Obj1308ef0 has the function.
    bool IsConnected();  // callee at 0x1308ef0
};

// The queue that a finished callback goes to, or none.
class CallbackQueue1306ce0
{
public:
    // No queue.
    CallbackQueue1306ce0() : queues(nullptr) {}
    // The copy is written out because the image passes the class by address, which the compiler does for a class that is not copied trivially.
    CallbackQueue1306ce0(const CallbackQueue1306ce0& a_other) : queues(a_other.queues) {}

    void* queues;  // 00
};
static_assert(sizeof(CallbackQueue1306ce0) == 0x08, "CallbackQueue1306ce0 size");

// Tells the service the language; the callback goes to a_queue afterwards.
OperationProxy1306ce0 SendLanguage_138a1b0(std::shared_ptr<NotificationSession1306ce0> a_session, std::uint32_t a_language, std::uint64_t a_context,
                                           CallbackQueue1306ce0 a_queue, const LanguageCallback1306ce0& a_callback);  // callee at 0x138a1b0

// A player that gets notifications. Partial view.
class NotificationPlayer1306ce0
{
public:
    // Changes the language of the notifications.
    void SetLanguage(std::uint32_t a_language);  // compared: 0x1306ce0

    std::uint64_t                               unk00;         // 000
    Lock13821d0                                 lock;          // 008
    std::shared_ptr<NotificationSession1306ce0> session;       // 010
    std::uint8_t                                unk20[0x12C];  // 020
    std::uint32_t                               language;      // 14C
};
static_assert(offsetof(NotificationPlayer1306ce0, lock) == 0x08, "NotificationPlayer1306ce0::lock offset");
static_assert(offsetof(NotificationPlayer1306ce0, session) == 0x10, "NotificationPlayer1306ce0::session offset");
static_assert(offsetof(NotificationPlayer1306ce0, language) == 0x14C, "NotificationPlayer1306ce0::language offset");
