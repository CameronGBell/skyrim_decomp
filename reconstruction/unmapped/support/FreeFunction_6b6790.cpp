// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6b6790 Function6b6790
// Adapted bodies: none.
#include "FreeFunction_6b6790.h"

// Collects items for a_target, builds a request, and dispatches a visitor through a_self->handler150.
bool Function6b6790(Actor_6b6790* a_self, Target_6b6790* a_target, void* a_arg3, void* a_arg4)
{
    bool              result = false;
    ScrapArray_6b6790 items;
    Request_6b6790    req;

    if (CollectItems_6b6790(a_self, a_target, &items, 0xFFFFFFFFu) &&
        BuildRequest_6b6790(a_self, &a_target->unk50, &items, &req) &&
        a_self->handler150) {
        Handler_6b6790* const handler = a_self->handler150->Query(&g_iid_6b6790);
        if (handler) {
            Visitor_6b6790 visitor;
            visitor.Init(&req, a_arg3, a_arg4);
            result = handler->Visit(&visitor);
        }
    }

    return result;
}
