// Source exposure: mixed (the pinned image listing; sibling and FO4 PDB names through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; AutoMemContext from bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// 0x104a860 Function104a860
// Adapted bodies: none.
#include "FreeFunction_104a860.h"

// Queues or directly processes a_item on a_self while holding the world write lock and removing any tracked entry.
bool Function104a860(Manager_104a860* a_self, Item_104a860* a_item)
{
    AutoMemContext memCtx(0x31u);
    bool           result = false;
    Target_104a860* const target = a_self->GetTarget();
    if (target != nullptr && a_item != nullptr) {
        WorldWriteLock_104a860 lock(a_self);
        void* const            obj = a_item->obj20;
        if (obj != nullptr) {
            const std::uint32_t idx = a_self->arrayC548.Find(obj);
            if (idx != 0xFFFFFFFFu) {
                a_self->arrayC548.Remove_1051760(idx, 1u);
            }
        }
        if (a_self->flagC6E4 > 0u) {
            if (a_self->pendingCountC6E8 >= 0x64u) {
                a_self->Flush_104e070(true);
            }
            a_item->AddRef_aa26b0();
            a_self->pending20[a_self->pendingCountC6E8] = a_item;
            ++a_self->pendingCountC6E8;
        } else {
            target->Process_b55e20(a_item);
        }
        result = true;
    }
    return result;
}
