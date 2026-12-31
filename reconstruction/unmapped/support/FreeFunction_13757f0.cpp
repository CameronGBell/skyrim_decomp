// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction of an HTTP download progress handler that updates received/remaining byte counts, logs overflows, polls for more data, and signals completion or errors.
// Function13757f0, Request_13757f0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x13757f0 Function13757f0

#include "FreeFunction_13757f0.h"

// Handles a completed read chunk of a_bytesRead bytes for a_self, updating progress or dispatching completion/errors.
void Function13757f0(Request_13757f0* a_self, std::uint32_t a_bytesRead) {
    const std::uint64_t contentLen = a_self->contentLength190;
    if (a_bytesRead != 0u) {
        const std::uint64_t bytes = a_bytesRead;
        a_self->bytesReceived220 += a_bytesRead;
        if (contentLen != g_unknownLength_13757f0) {
            if (a_self->remainingBytes198 < bytes) {
                if (!LogFilter_13757f0(g_logChannel_13757f0, 3)) {
                    if (LogEnabled_13757f0() && LogLevel_13757f0(g_logChannel_13757f0) <= 3) {
                        LogWrite1_13757f0(3, g_logFmt_13757f0, a_self->info168->GetUrl());
                    }
                    if (LogCheck2_13757f0(3, g_logChannel_13757f0)) {
                        LogWrite2_13757f0(3, g_logFmt_13757f0, a_self->info168->GetUrl());
                    }
                }
                a_self->OnError(0x2000000000004ULL);
            } else {
                a_self->remainingBytes198 -= bytes;
            }
        }

        if (a_self->expectedBytes188 != a_self->bytesReceived220) {
            if (!g_queryData_13757f0(a_self->requestHandle218, nullptr)) {
                const std::uint32_t err = g_getLastError_13757f0();
                if (a_self->lastError224 == 0u && err != 0u) {
                    a_self->lastError224 = err;
                    a_self->Finish1375120();
                }
            }
        } else {
            a_self->completed11EA.store(true);
            if (a_self->remainingBytes198 == 0u) {
                a_self->state210.store(4u);
                a_self->Finish1375120();
            }
        }
    } else {
        if (contentLen == g_unknownLength_13757f0) {
            a_self->remainingBytes198 = a_self->bytesReceived220;
        } else if (a_self->remainingBytes198 > 0u) {
            a_self->FinishError1375460(0x2000000000015ULL);
            return;
        }
        a_self->completed11EA.store(true);
    }
}
