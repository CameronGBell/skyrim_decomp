// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1444380 Function1444380
// Adapted bodies: none
#include "FreeFunction_1444380.h"

// Writes a formatted message to stream 2 and aborts execution.
void Function1444380(const void* a_arg1, const void* a_arg3, std::uint32_t a_arg2)
{
    void* const stream = gGetStream_17c9040(2);
    Log_90f160(stream, gFormat_1b18b98, a_arg1, a_arg2, a_arg3);
    Abort_17c8ee0();
}
