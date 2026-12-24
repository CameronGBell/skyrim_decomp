// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13437f0 Function13437f0
// Adapted bodies: none.
#include "FreeFunction_13437f0.h"
#include <intrin.h>

// Signal an operation once, reporting the first error and clearing pending on failure.
void Function13437f0(Operation_13437f0* operation)
{
    if (!operation->handle)
        return;
// Allow only one caller to signal.
    if (_InterlockedExchange8(&operation->started, 1))
        return;
    if (!Signal_13437f0(operation->handle)) {
        const unsigned error = LastError_13437f0();
        if (!operation->error && error) {
            operation->error = error;
            Report_13437f0(operation);
        }
// Publish failure to waiting callers.
        _InterlockedExchange8(&operation->pending, 0);
    }
}
