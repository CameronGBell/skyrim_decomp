// Source exposure: mixed (sibling names; this project's unit for 0x5628c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: LogArray_ff9de0::RemoveAt follows BSTArray::Remove and Clear of the merged bscore/BSTArray_ce0a20.h.
// 0xff9de0 BSLog_ff9de0::~BSLog_ff9de0
#include "BSLog_ff9de0.h"

// Leaves the list of the writer, writes the last line and gives the buffer back.
BSLog_ff9de0::~BSLog_ff9de0()
{
    if (buffer) {
        LogWriter_ff9de0* const writer = GetLogWriter_ffaba0();
        LockGuard_5628c0        guard(writer->lock);
        const std::uint32_t     index = writer->logs.Find(this);
        if (index != Array_5628c0::notFound) {
            writer->logs.RemoveAt(index);
        }
    }
    WriteEntry(g_logClosed1a71608, true);
    FreeBuffer(buffer);
    buffer = nullptr;
    used = 0;
    written = 0;
}
