// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Source exposure: mixed (the pinned image listing; the merged headers included through FreeFunction_146ced0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the lock guard and callback construction follow unmapped/support/WebSocketJob146dc10.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x146ced0 Function146ced0
// Adapted bodies: SectionLock_146ced0, from SectionLock146dc10 (reconstruction/unmapped/support/WebSocketJob146dc10.h, CC0-1.0).
#include "FreeFunction_146ced0.h"

// Terminates a WebSocket job once, sending a close frame if the peer is open or closing and stopping directly.
void Function146ced0(WebSocketJob_146ced0* a_job)
{
    if (a_job->terminating.exchange(true)) {
        return;
    }

    SectionLock_146ced0 guard(&a_job->section);
    constexpr int kLevel = 1;
    if (a_job->peer) {
        if (!LogFilter_146ced0(g_logChannel_146ced0, kLevel)) {
            if (LogConsoleEn_146ced0() && LogVerbosity_146ced0(g_logChannel_146ced0) <= kLevel) {
                LogConsole_146ced0(kLevel, g_terminatingFormat_146ced0, a_job->id);
            }
            if (LogSinkEn_146ced0(kLevel, g_logChannel_146ced0)) {
                LogSink_146ced0(kLevel, g_terminatingFormat_146ced0, a_job->id);
            }
        }
        bool sendCloseFrame = false;
        if (a_job->peer->IsConnected() && a_job->sendClose) {
            if (!a_job->peer->IsClosed()) {
                FrameCallback_146ced0 callback(FrameReply_146ced0{ a_job }, &FrameReply_146ced0::Destroy);
                a_job->SendControlFrame(FrameBytes_146ced0{ nullptr, 0 }, FrameKind_146ced0::kClose, callback);
                sendCloseFrame = true;
            }
        } else {
            a_job->peer->Close();
        }
        if (!sendCloseFrame && !a_job->stopped.exchange(true)) {
            a_job->OnStopped();
        }
    } else {
        if (!LogFilter_146ced0(g_logChannel_146ced0, kLevel)) {
            if (LogConsoleEn_146ced0() && LogVerbosity_146ced0(g_logChannel_146ced0) <= kLevel) {
                LogConsole_146ced0(kLevel, g_alreadyTerminatedFormat_146ced0, a_job->id);
            }
            if (LogSinkEn_146ced0(kLevel, g_logChannel_146ced0)) {
                LogSink_146ced0(kLevel, g_alreadyTerminatedFormat_146ced0, a_job->id);
            }
        }
    }
}
