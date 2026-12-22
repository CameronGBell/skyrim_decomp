// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x104e5f0 bhkWorldM::sub_140DA9A90
// Adapted bodies: none.
#include "bhkWorldM_104e5f0.h"

static inline bhkWorldMBody* bhkWorldMGetBody(bhkWorldMEntry* entry)
{
    return entry ? entry->body : nullptr;
}

// Process pending world entries under the write guard and release their references.
void bhkWorldM::sub_140DA9A90()
{
    bhkWorldMContext context;
    if (count <= 0)
        return;
    auto queue = dispatch->getQueue(this);
    if (!queue)
        return;

    bhkWorldMGuard guard(this);
    queue->process(entries, count);
    unsigned i = 0;
    while (i < count) {
        auto data = entries;
        auto body = bhkWorldMGetBody(data[i]);
        if (body)
            body->flags &= ~0x20;
        bhkWorldMRelease(entries[i++]);
    }
    if (entries)
        count = 0;
}
