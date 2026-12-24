// Source exposure: mixed (the pinned image listing and the image's own data; CrashLogger PDB names of the lock functions).
// Code origin: original reconstruction from the pinned image listing; the text types are those of ServiceRequest.h and the lock is that of FreeFunction_1308e90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13abc50 LoginFlow13abc50::OnConnectReply
// CI hash: 0x13abc50 ?OnConnectReply@LoginFlow13abc50@@QEAAXAEBUConnectReply13abc50@@@Z
// Adapted bodies: none
#include "FreeFunction_13abc50.h"

// Records the result and message of the notification connection, and moves the login progress on by one step.
void LoginFlow13abc50::OnConnectReply(const ConnectReply13abc50& a_reply)
{
    ExclusiveLockGuard13abc50 guard(&lock);
    steps->SetText(LoginSteps13abc50::Step::NotificationConnect, a_reply.result, a_reply.text);
    progress += progressStep;
}
