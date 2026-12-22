// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x429170 Function429170
// Adapted bodies: none.
#include "FreeFunction_429170.h"

// Give each queue a fresh reference to the same work area.
void Function429170(void* context)
{
    Work_429170 work;
// NOTE: The visitors receive scratch space for output and only the context as input.
    work.context = context;
    auto first = &work;
    VisitFirst_429170(&g_first_429170->queue, &first);
    first = &work;
    VisitSecond_429170(&g_second_429170->queue, &first);
}
