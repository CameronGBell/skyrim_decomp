// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries and type names in the pinned image through the included headers).
// Code origin: original reconstruction from the pinned image listing; request layout follows FreeFunction_13060a0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13062e0 Function13062e0
// Adapted bodies: none.
#include "FreeFunction_13062e0.h"

namespace
{
    // Returns true when a_now has passed a_deadline.
    inline bool IsAfter(const TimePoint1448790& a_now, const TimePoint1448790& a_deadline)
    {
        return a_deadline.SinceEpoch().Count() < a_now.SinceEpoch().Count();
    }

    // Returns true when the global state is absent or its DA20 gate flag is set.
    inline bool IsFlagDA20Set()
    {
        const State13062e0* const state = GetContext12fc5f0()->state1A70;
        return state ? state->flagDA20.load() : true;
    }

    // Returns true when the global state is absent or its DA21 gate flag is set.
    inline bool IsFlagDA21Set()
    {
        const State13062e0* const state = GetContext12fc5f0()->state1A70;
        return state ? state->flagDA21.load() : true;
    }
}

// Sends a periodic request when the global state is active and the owner's deadline has elapsed, then advances the deadline.
void Function13062e0(Deadline_1306c10* a_owner)
{
    const State13062e0* const state = GetContext12fc5f0()->state1A70;
    if (state && state->readyB958 && !state->busyB959) {
        if (IsAfter(SteadyNow(), a_owner->deadline)) {
            if (!IsFlagDA20Set() && !IsFlagDA21Set()) {
                {
                    Request13062e0 req;
                    SendBatch12f7100(a_owner, 1, static_cast<std::uint64_t>(g_timeout20d5e40.Count()), &req);
                }
                const Milliseconds1306c10 timeout = g_timeout20d5e40;
                a_owner->deadline = SteadyNow() + timeout;
            }
        }
    }
}
