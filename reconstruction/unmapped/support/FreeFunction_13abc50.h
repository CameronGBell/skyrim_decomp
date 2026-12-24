// Source exposure: mixed (the pinned image listing and the image's own data; CrashLogger PDB names of the lock functions).
// Code origin: original reconstruction from the pinned image listing; the text types are those of ServiceRequest.h and the lock is that of FreeFunction_1308e90.h.
// SPDX-License-Identifier: CC0-1.0
// AcquireSRWLockExclusive, ReleaseSRWLockExclusive: CRASHLOGGER_PDB(59818@2026.10.24)
// LoginFlow13abc50, LoginSteps13abc50, StepRecord13abc50, ConnectReply13abc50, SystemsReply13abc50, ExclusiveLockGuard13abc50: GUESS(low) STANDIN; only what the two reply handlers use is declared
// LoginFlow13abc50::OnConnectReply, LoginFlow13abc50::OnSystemsReply, LoginSteps13abc50::SetText, LoginSteps13abc50::SetRecord: GUESS(low)
// Step, NotificationSystems, NotificationConnect: GUESS(low); after the names the image's step name table gives steps 4 and 5
// progress, progressStep, lock, steps, result, text, record, status, detail, message: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1308e90.h"
#include "ServiceRequest.h"

void AcquireSRWLockExclusive(SRWLock1308e90* a_lock);  // callee at 0x13821f0
void ReleaseSRWLockExclusive(SRWLock1308e90* a_lock);  // callee at 0x1382250

// Holds a lock for writing while it exists.
class ExclusiveLockGuard13abc50
{
public:
    explicit ExclusiveLockGuard13abc50(SRWLock1308e90* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            AcquireSRWLockExclusive(lock);
        }
    }

    ~ExclusiveLockGuard13abc50()
    {
        if (lock) {
            ReleaseSRWLockExclusive(lock);
        }
    }

private:
    SRWLock1308e90* lock;  // 00
};

// What a reply says about a step: a status and two texts.
struct StepRecord13abc50
{
    std::uint32_t    status;   // 000
    std::uint32_t    unk004;   // 004
    FixedText<0x200> detail;   // 008
    FixedText<0x200> message;  // 218
};
static_assert(sizeof(StepRecord13abc50) == 0x428, "StepRecord13abc50 size");

// Keeps the outcome of every login step.
class LoginSteps13abc50
{
public:
    enum class Step : std::int32_t
    {
        NotificationSystems = 4,
        NotificationConnect = 5
    };

    // Marks a step as done with its result and a message.
    void SetText(Step a_step, std::uint64_t a_result, const InlineText<char, 0x200>& a_text);  // callee at 0x1425170
    // Marks a step as done with its result and the whole record of the reply.
    void SetRecord(Step a_step, std::uint64_t a_result, const StepRecord13abc50& a_record);  // callee at 0x14250e0
};

// The reply to connecting to the notifications.
struct ConnectReply13abc50
{
    std::uint64_t           unk00[2];  // 00
    std::uint64_t           result;    // 10
    InlineText<char, 0x200> text;      // 18
};
static_assert(offsetof(ConnectReply13abc50, text) == 0x18, "ConnectReply13abc50::text offset");

// The reply to asking for the notification systems.
struct SystemsReply13abc50
{
    std::uint64_t     unk00[3];  // 00
    std::uint64_t     result;    // 18
    StepRecord13abc50 record;    // 20
};
static_assert(offsetof(SystemsReply13abc50, record) == 0x20, "SystemsReply13abc50::record offset");

// Runs the login steps one after the other and keeps how far they are.
class LoginFlow13abc50
{
public:
    void OnConnectReply(const ConnectReply13abc50& a_reply);  // compared: 0x13abc50
    void OnSystemsReply(const SystemsReply13abc50& a_reply);  // at 0x13abce0, declared only

    std::uint8_t       unk000[0x148];  // 000
    float              progress;       // 148
    float              progressStep;   // 14C
    SRWLock1308e90     lock;           // 150
    std::uint8_t       unk158[0x30];   // 158
    LoginSteps13abc50* steps;          // 188
};
static_assert(offsetof(LoginFlow13abc50, progress) == 0x148, "LoginFlow13abc50::progress offset");
static_assert(offsetof(LoginFlow13abc50, lock) == 0x150, "LoginFlow13abc50::lock offset");
static_assert(offsetof(LoginFlow13abc50, steps) == 0x188, "LoginFlow13abc50::steps offset");
