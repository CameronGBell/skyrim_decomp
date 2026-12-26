// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x132afc0 Function132afc0
// Adapted bodies: none
#include "FreeFunction_132afc0.h"

// Clears a_out, checks client readiness, dispatches an async request capturing a_out and result, waits for it, and returns the status.
std::int32_t Function132afc0(Owner_132afc0* a_self, Array_132afc0& a_out)
{
    std::int32_t result = 2;
    a_out.Clear();
    if (a_self->client08->IsReady_1252f90()) {
        const std::uint64_t request = a_self->Request([&a_out, &result]() {
            OnResult_132afc0(a_out, result);
        });
        Wait_12b2be0(request);
        return result;
    }
    return 5;
}
