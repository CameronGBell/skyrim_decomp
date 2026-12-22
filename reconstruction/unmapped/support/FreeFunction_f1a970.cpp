// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf1a970 Functionf1a970
// Adapted bodies: none
#include "FreeFunction_f1a970.h"

// Reads a 16-bit field from the indexed global table entry under its lock.
std::uint32_t Functionf1a970(std::uint32_t a_index)
{
    EnterLock_f1a970(gTable_f1a970->lock3080);
    const std::uint32_t result = gTable_f1a970->entries[a_index].value12;
    LeaveLock_f1a970(gTable_f1a970->lock3080);
    return result;
}
