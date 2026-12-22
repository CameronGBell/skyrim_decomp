// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe14850 Functione14850
// Adapted bodies: none.
#include "FreeFunction_e14850.h"
#include <intrin.h>

// Process a pending signal, clear its flag and store the callback result.
extern "C" void Functione14850(Worker_e14850* worker)
{
    if (worker->flags & 8) {
        if ((worker->flags & 1) && signal_e14850(worker->handle) != ~0u) {
// Count successful signals across concurrent callers.
            _InterlockedExchangeAdd(&worker->count, 1);
        }
        long observed;
        do {
            observed = worker->flags;
// Preserve concurrent changes to unrelated flags.
            if (_InterlockedCompareExchange(&worker->flags, observed & ~8L, observed) == observed)
                break;
        } while (true);
    }
    worker->result = worker->dispatch->run(worker);
}
