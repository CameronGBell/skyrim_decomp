// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1385c80 Function1385c80
// Adapted bodies: none.
#include "FreeFunction_1385c80.h"

// Report a thread name to an attached debugger and handle the notification locally.
void Function1385c80(unsigned id, const char* name)
{
    if (IsDebuggerPresent()) {
        ThreadInfo_1385c80 info{0x1000, name, id, 0};
        Sleep(10);
        __try {
// BUG: Counting 32-bit words lets the exception service read beyond the record on 64-bit systems.
            RaiseException(0x406D1388, 0, sizeof(info) / sizeof(unsigned), &info);
        // Resume after a thread name notification and catch other exceptions here.
        } __except (_exception_code() == 0x406D1388 ? -1 : 1) {
        }
    }
}
