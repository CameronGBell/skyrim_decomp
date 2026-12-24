// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec9cc0 Result_ec9cc0::Result_ec9cc0
// CI hash: 0xec9cc0 ??0Result_ec9cc0@@QEAA@AEBUPoint_ec9cc0@@PEAPEAUTarget_ec9cc0@@@Z
// Adapted bodies: none.
#include "FreeFunction_ec9cc0.h"

static inline void Retain_ec9cc0(Target_ec9cc0* target)
{
    long observed = target->references;
    long expected;
    do {
        expected = observed;
// Retain without disturbing adjacent packed flags.
        observed = _InterlockedCompareExchange(&target->references, static_cast<long>(static_cast<unsigned long>(expected) + 4096u), expected);
    } while (observed != expected);
}

// Initialize a point result and request output from the retained target.
Result_ec9cc0::Result_ec9cc0(const Point_ec9cc0& position, Target_ec9cc0** source)
    : output(position), handle{*source} {
    auto* target = *source;
    if (target) {
        Retain_ec9cc0(target);
        target = *source;
    }
// NOTE: The caller must supply a live target for the output request.
    target->fill(&output.data);
}
