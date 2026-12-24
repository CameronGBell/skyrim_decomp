// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13753f0 Function13753f0
// Adapted bodies: none.
#include "FreeFunction_13753f0.h"

// Submit a bounded portion of the buffer and report the first error.
void Function13753f0(Transfer_13753f0* transfer, unsigned limit)
{
    unsigned remaining = transfer->length - transfer->offset;
    if (!remaining)
        return;

    unsigned count = remaining < limit ? remaining : limit;
    if (!Submit_13753f0(transfer->handle, transfer->buffer + transfer->offset, count, nullptr)) {
        unsigned error = GetLastError();
        if (!transfer->error && error) {
            transfer->error = error;
            OnError_13753f0(transfer);
        }
    }
}
