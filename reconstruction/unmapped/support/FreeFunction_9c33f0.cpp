// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included bscore/BSSpinLockGuard_9c2260.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies in FreeFunction_9c33f0.h.
// guard, nameBuf, len, i, log, now, msgBuf: GUESS(low)
// 0x9c33f0 StartStackLog_9c33f0

#include "FreeFunction_9c33f0.h"

// Ensures a profiling log exists for the given script stack id and records its start timestamp.
void StartStackLog_9c33f0(Profiler_9c33f0* a_self, std::uint32_t a_stackId)
{
    BSSpinLockGuard guard(a_self->lock);

    if (a_self->logs.Find(a_stackId) != nullptr) {
        return;
    }

    char nameBuf[0x104];
    sprintf_s(nameBuf, sizeof(nameBuf), kStackFormat_9c33f0, a_stackId);

    std::uint32_t len = static_cast<std::uint32_t>(std::strlen(nameBuf));
    if (len >= 0x24u) {
        nameBuf[0x24] = 0;
        len = 0x24u;
    }
    for (std::uint32_t i = 0; i < len; ++i) {
        if (nameBuf[i] != '_' && !isalnum(nameBuf[i])) {
            nameBuf[i] = '_';
        }
    }

    Log_9c33f0* const log = new Log_9c33f0(nameBuf, g_profileDir_9c33f0, 0, 4, 0x800);
    a_self->logs.SetAt(a_stackId, log);

    const std::int64_t now = a_self->timer.GetTime();
    a_self->timer.Update(static_cast<std::uint32_t>(static_cast<double>(now - a_self->timer.startTime) / g_perfFreq_9c33f0));

    char msgBuf[0x1B];
    sprintf_s(msgBuf, sizeof(msgBuf), kStartFormat_9c33f0, a_self->timer.elapsedMs, a_stackId);
    log->Write(msgBuf, 0);
}
