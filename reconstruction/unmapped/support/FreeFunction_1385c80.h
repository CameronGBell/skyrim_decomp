// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1385c80, ThreadInfo_1385c80, type, name, id, flags, IsDebuggerPresent, Sleep, RaiseException: GUESS(low)
#pragma once

#include <excpt.h>

struct ThreadInfo_1385c80 {
    unsigned type;
    const char* name;
    unsigned id;
    unsigned flags;
};

extern "C" {
__declspec(dllimport) int IsDebuggerPresent();
__declspec(dllimport) void Sleep(unsigned long milliseconds);
__declspec(dllimport) void RaiseException(unsigned long code, unsigned long flags,
    unsigned long count, const void* arguments);
}

void Function1385c80(unsigned id, const char* name);
