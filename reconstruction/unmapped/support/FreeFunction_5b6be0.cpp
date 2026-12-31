// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b6be0 Function5b6be0
// Adapted bodies: none
#include "FreeFunction_5b6be0.h"

static inline void DispatchLocal_5b6be0(std::shared_ptr<Message_5b6be0> a_msg, bool* a_unhandled)
{
    switch (a_msg->type00) {
    case 10u:
        HandleType10_5b6be0(a_msg, a_unhandled);
        break;
    case 11u:
        HandleType11_5b6be0(a_msg, a_unhandled);
        break;
    default:
        break;
    }
}

void Function5b6be0()
{
    std::shared_ptr<Message_5b6be0> msg = g_queue_5b6be0->Pop();
    while (msg != nullptr) {
        bool unhandled = true;
        if (!g_handler_5b6be0.Handle(msg, &unhandled)) {
            DispatchLocal_5b6be0(msg, &unhandled);
        }
        if (unhandled && msg->errorCode18 != 0 && msg->errorCode18 != 0xBEu) {
            g_handler_5b6be0.ReportError(msg->errorCode18);
            break;
        }
        msg = g_queue_5b6be0->Pop();
    }

    if (g_initState_5b6be0 == 1u && !g_queue_5b6be0->HasType(10u) && !g_queue_5b6be0->HasType(9u)) {
        g_handler_5b6be0.OnInitComplete(g_initArg_5b6be0);
        g_movie_5b6be0->Invoke(g_obj_5b6be0, nullptr, g_fnName_5b6be0, &g_args_5b6be0, 1u, (g_objType_5b6be0 & 0x8Fu) == 8u);
        g_initState_5b6be0 = 2u;
    }
}
