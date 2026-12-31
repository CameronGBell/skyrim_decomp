// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e4150 Function13e4150
// Adapted bodies: none.
#include "FreeFunction_13e4150.h"

// Cleans up under lock, processes the front queued element if non-empty, and invokes the completion hook.
void Function13e4150(Manager_13e4150* a_mgr)
{
    {
        LockGuard_13e4150 guard(&a_mgr->lock);
        a_mgr->Cleanup_13e4150();
    }
    if (a_mgr->items.begin() != a_mgr->items.end()) {
        Elem_13e4150* elem = a_mgr->items.begin()->ptr;
        if (!elem->VFunc30()) {
            if (!elem->flag10.load()) {
                elem->VFunc10();
                elem->flag10.store(true);
            }
            elem->VFunc18();
        }
        elem->VFunc30();
        if (elem->unk08.load() != nullptr) {
            a_mgr->VFunc28(elem->unk08.load());
        }
    }
    a_mgr->VFunc38();
}
