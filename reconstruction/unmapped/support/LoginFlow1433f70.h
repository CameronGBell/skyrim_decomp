// Source exposure: mixed (the pinned image listing and the image's own data; CrashLogger PDB names of the lock functions).
// Code origin: original reconstruction from the pinned image listing; the text types are those of ServiceRequest.h and the lock is that of FreeFunction_1308e90.h.
// SPDX-License-Identifier: CC0-1.0
// LoginFlow1433f70: GUESS(low) STANDIN; a second class with the members of LoginFlow13abc50 at the same offsets
// LoginFlow1433f70::OnConnectReply, LoginFlow1433f70::OnSystemsReply, progress, progressStep, lock, steps: GUESS(low)
// AcquireSRWLockExclusive, ReleaseSRWLockExclusive: CRASHLOGGER_PDB(59818@2026.10.24); through FreeFunction_13abc50.h
#pragma once

#include "FreeFunction_13abc50.h"

// Another login flow, which handles the same two replies in the same way.
class LoginFlow1433f70
{
public:
    void OnConnectReply(const ConnectReply13abc50& a_reply);  // compared: 0x1433f70
    void OnSystemsReply(const SystemsReply13abc50& a_reply);  // at 0x1434000, declared only

    std::uint8_t       unk000[0x148];  // 000
    float              progress;       // 148
    float              progressStep;   // 14C
    SRWLock1308e90     lock;           // 150
    std::uint8_t       unk158[0x30];   // 158
    LoginSteps13abc50* steps;          // 188
};
static_assert(offsetof(LoginFlow1433f70, progress) == 0x148, "LoginFlow1433f70::progress offset");
static_assert(offsetof(LoginFlow1433f70, lock) == 0x150, "LoginFlow1433f70::lock offset");
static_assert(offsetof(LoginFlow1433f70, steps) == 0x188, "LoginFlow1433f70::steps offset");
