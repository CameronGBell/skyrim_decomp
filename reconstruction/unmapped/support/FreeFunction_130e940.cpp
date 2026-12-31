// Source exposure: mixed (the executable's run-time type information through Callback.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x130e940 Function130e940
#include "FreeFunction_130e940.h"

// Dispatches two telemetry requests when telemetry is enabled and returns how many succeeded.
std::uint32_t Function130e940(Owner_130e940* a_owner, const Holder1305700* a_holder)
{
    std::uint32_t started = 0;
    TelemetryClient_130e940* client = GetContext_130e940()->client;
    if (client->enabledB958 && !client->disabledB959) {
        OperationProxy_130e940 req1 = SendFirst_130e940(
            a_holder,
            GetContext_130e940()->client->timestampDA18,
            EventCallback_130e940(HandlerA_130e940{ a_owner }, &DestroyA_130e940));
        if (req1.IsValid()) {
            ++started;
        }

        OperationProxy_130e940 req2 = SendSecond_130e940(
            a_holder,
            EventCallback_130e940(HandlerB_130e940{ a_owner }, &DestroyB_130e940));
        if (req2.IsValid()) {
            ++started;
        }
        return started;
    }

    return 0;
}
