// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59ef30 Function59ef30
// Adapted bodies: none.
#include "FreeFunction_59ef30.h"

// Allocates a texture task from a_req when the texture manager is active, pushes it onto its queue, and signals it.
void Function59ef30(std::shared_ptr<Callback_59ef30> a_cb, std::uint32_t a_kind, const Request_59ef30& a_req)
{
    if (g_manager_59ef30 != nullptr) {
        Task_59ef30* const task = new Task_59ef30(a_cb, a_kind, a_req);
        Manager_59ef30* const mgr = g_manager_59ef30;
        mgr->queue68.Push(task);
        mgr->Signal();
    }
}
