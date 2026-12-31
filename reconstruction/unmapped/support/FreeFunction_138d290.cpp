// Source exposure: mixed (pinned image listing, RTTI, CrashLogger and sibling names through the included headers).
// Code origin: adapted from FreeFunction_138d6f0.cpp at 5bea9c7b571a (CC0-1.0) for a different job constructor and reply type.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x138d290 MakeJob138d290
// Adapted bodies: MakeJob138d290 from MakeStreamJob138d6f0. The moved callback follows Callback.h and Callable130b9e0.h through MovedCallback138d6f0.h (CC0-1.0).
#include "FreeFunction_138d290.h"

#include "Allocator3356368.h"

// Allocate the job and pass its constructor a callback that takes over the handler.
Job138d290* MakeJob138d290(const std::shared_ptr<void>& a_peer, void* const& a_context,
    void* const& a_queue, Handler138d290&& a_handler)
{
    void* const memory = g_allocator3356368.acquire(sizeof(Job138d290));
    return new (memory) Job138d290(a_peer, a_context, a_queue, Callback138d290(std::move(a_handler)));
}
